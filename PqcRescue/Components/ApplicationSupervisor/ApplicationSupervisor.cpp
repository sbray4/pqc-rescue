// ======================================================================
// \title  ApplicationSupervisor.cpp
// \author steve
// \brief  cpp file for ApplicationSupervisor component implementation class
// ======================================================================

#include "PqcRescue/Components/ApplicationSupervisor/ApplicationSupervisor.hpp"

#include <spawn.h>
#include <signal.h>
#include <sys/wait.h>

// Environment variables inherited by the launched application
extern char** environ;

namespace PqcRescue {

// ----------------------------------------------------------------------
// Component construction and destruction
// ----------------------------------------------------------------------

ApplicationSupervisor ::ApplicationSupervisor(const char* const compName)
    : ApplicationSupervisorComponentBase(compName) {}

ApplicationSupervisor ::~ApplicationSupervisor() {}

// ----------------------------------------------------------------------
// Handler implementations for typed input ports
// ----------------------------------------------------------------------

void ApplicationSupervisor ::run_handler(FwIndexType portNum, U32 context) {
    (void) portNum;
    (void) context;

    // Check if an application is running
    if (this->m_pid != -1) {
        int status;

        // Check application status without blocking
        pid_t result = waitpid(this->m_pid, &status, WNOHANG);

        if (result == this->m_pid) {
            this->m_pid = -1;
            this->log_ACTIVITY_HI_ApplicationExited();
        }
    }

    // Report application state
    this->tlmWrite_ApplicationRunning(this->m_pid != -1);
}

// ----------------------------------------------------------------------
// Handler implementations for commands
// ----------------------------------------------------------------------

void ApplicationSupervisor ::TODO_cmdHandler(FwOpcodeType opCode, U32 cmdSeq) {
    // TODO
    this->cmdResponse_out(opCode, cmdSeq, Fw::CmdResponse::OK);
}

void ApplicationSupervisor ::START_APPLICATION_cmdHandler(FwOpcodeType opCode, U32 cmdSeq) {
  // Do not start another application if one is running
    if (this->m_pid != -1) {
        this->cmdResponse_out(
            opCode, cmdSeq, Fw::CmdResponse::EXECUTION_ERROR
        );
        return;
    }

    // Fixed path to our trusted local test application
    char path[] = "/home/pqcadmin/rescue-test-app";
    char* argv[] = {path, nullptr};

    // Launch the application as a separate Linux process
    pid_t pid;
    int result = posix_spawn(
        &pid, path, nullptr, nullptr, argv, environ
    );

    if (result != 0) {
        this->log_WARNING_HI_ApplicationLaunchFailed();
        this->cmdResponse_out(opCode, cmdSeq, Fw::CmdResponse::EXECUTION_ERROR);
        return;
    }

    this->m_pid = pid;

    this->log_ACTIVITY_HI_ApplicationStarted();
    this->tlmWrite_ApplicationRunning(true);

    this->cmdResponse_out(opCode, cmdSeq, Fw::CmdResponse::OK);
}

void ApplicationSupervisor ::STOP_APPLICATION_cmdHandler(FwOpcodeType opCode, U32 cmdSeq) {
    // Request that the managed process terminate
    if (this->m_pid == -1 || kill(this->m_pid, SIGTERM) != 0) {
        this->cmdResponse_out(opCode, cmdSeq, Fw::CmdResponse::EXECUTION_ERROR);
        return;
    }

    this->cmdResponse_out(opCode, cmdSeq, Fw::CmdResponse::OK);
}

}  // namespace PqcRescue
