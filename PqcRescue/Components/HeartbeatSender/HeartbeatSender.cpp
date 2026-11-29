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

void HeartbeatSender ::run_handler(FwIndexType portNum, U32 context) {
    (void) portNum;
    (void) context;

    // Toggle the heartbeat output level.
    if (this->m_level == Fw::Logic::LOW) {
        this->m_level = Fw::Logic::HIGH;
    } else {
        this->m_level = Fw::Logic::LOW;
    }

    // The GPIO driver may not be connected during component testing.
    if (this->isConnected_gpioSet_OutputPort(0)) {
        this->gpioSet_out(0, this->m_level);
    }

    // Count and report the heartbeat transition.
    ++this->m_transitions;
    this->tlmWrite_HeartbeatTransitions(this->m_transitions);
}

}  // namespace PqcRescue
