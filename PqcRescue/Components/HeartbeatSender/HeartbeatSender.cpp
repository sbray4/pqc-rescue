// ======================================================================
// \title  HeartbeatSender.cpp
// \author steve
// \brief  cpp file for HeartbeatSender component implementation class
// ======================================================================

#include "PqcRescue/Components/HeartbeatSender/HeartbeatSender.hpp"

namespace PqcRescue {

// ----------------------------------------------------------------------
// Component construction and destruction
// ----------------------------------------------------------------------

HeartbeatSender ::HeartbeatSender(const char* const compName) : HeartbeatSenderComponentBase(compName) {}

HeartbeatSender ::~HeartbeatSender() {}

// ----------------------------------------------------------------------
// Handler implementations for typed input ports
// ----------------------------------------------------------------------

void HeartbeatSender ::TODO_handler(FwIndexType portNum, U32 context) {
    // TODO
}

}  // namespace PqcRescue
