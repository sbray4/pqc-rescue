// ======================================================================
// \title  UpdateManager.cpp
// \author steve
// \brief  cpp file for UpdateManager component implementation class
// ======================================================================

#include "PqcRescue/Components/UpdateManager/UpdateManager.hpp"

#include <sys/stat.h>

namespace PqcRescue {

// ----------------------------------------------------------------------
// Component construction and destruction
// ----------------------------------------------------------------------

UpdateManager ::UpdateManager(const char* const compName) : UpdateManagerComponentBase(compName) {}

UpdateManager ::~UpdateManager() {}

// ----------------------------------------------------------------------
// Handler implementations for commands
// ----------------------------------------------------------------------

void UpdateManager ::TODO_cmdHandler(FwOpcodeType opCode, U32 cmdSeq) {
    // TODO
    this->cmdResponse_out(opCode, cmdSeq, Fw::CmdResponse::OK);
}

void UpdateManager ::CHECK_SLOTS_cmdHandler(FwOpcodeType opCode, U32 cmdSeq) {
    struct stat fileInfo;

    // Check whether slot A contains a regular application file
    bool slotA = lstat("/opt/rscl/slots/A/application", &fileInfo) == 0
                 && S_ISREG(fileInfo.st_mode);

    // Check whether slot B contains a regular application file
    bool slotB = lstat("/opt/rscl/slots/B/application", &fileInfo) == 0
                 && S_ISREG(fileInfo.st_mode);

    // Report the state of both slots
    this->tlmWrite_SlotAImagePresent(slotA);
    this->tlmWrite_SlotBImagePresent(slotB);

    this->cmdResponse_out(opCode, cmdSeq, Fw::CmdResponse::OK);
}

}  // namespace PqcRescue
