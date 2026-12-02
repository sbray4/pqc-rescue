// ======================================================================
// \title  UpdateManager.cpp
// \author steve
// \brief  cpp file for UpdateManager component implementation class
// ======================================================================

#include "PqcRescue/Components/UpdateManager/UpdateManager.hpp"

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
    // TODO
    this->cmdResponse_out(opCode, cmdSeq, Fw::CmdResponse::OK);
}

}  // namespace PqcRescue
