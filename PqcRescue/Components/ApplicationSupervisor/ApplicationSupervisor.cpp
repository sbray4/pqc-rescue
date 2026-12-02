// ======================================================================
// \title  ApplicationSupervisor.cpp
// \author steve
// \brief  cpp file for ApplicationSupervisor component implementation class
// ======================================================================

#include "PqcRescue/Components/ApplicationSupervisor/ApplicationSupervisor.hpp"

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
    // TODO
}

// ----------------------------------------------------------------------
// Handler implementations for commands
// ----------------------------------------------------------------------

void ApplicationSupervisor ::TODO_cmdHandler(FwOpcodeType opCode, U32 cmdSeq) {
    // TODO
    this->cmdResponse_out(opCode, cmdSeq, Fw::CmdResponse::OK);
}

void ApplicationSupervisor ::START_APPLICATION_cmdHandler(FwOpcodeType opCode, U32 cmdSeq) {
    // TODO
    this->cmdResponse_out(opCode, cmdSeq, Fw::CmdResponse::OK);
}

void ApplicationSupervisor ::STOP_APPLICATION_cmdHandler(FwOpcodeType opCode, U32 cmdSeq) {
    // TODO
    this->cmdResponse_out(opCode, cmdSeq, Fw::CmdResponse::OK);
}

}  // namespace PqcRescue
