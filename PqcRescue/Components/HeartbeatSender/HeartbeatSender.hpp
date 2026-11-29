// ======================================================================
// \title  HeartbeatSender.hpp
// \author steve
// \brief  hpp file for HeartbeatSender component implementation class
// ======================================================================

#ifndef PqcRescue_HeartbeatSender_HPP
#define PqcRescue_HeartbeatSender_HPP

#include "PqcRescue/Components/HeartbeatSender/HeartbeatSenderComponentAc.hpp"

namespace PqcRescue {

class HeartbeatSender final : public HeartbeatSenderComponentBase {
  public:
    // ----------------------------------------------------------------------
    // Component construction and destruction
    // ----------------------------------------------------------------------

    //! Construct HeartbeatSender object
    HeartbeatSender(const char* const compName  //!< The component name
    );

    //! Destroy HeartbeatSender object
    ~HeartbeatSender();

  private:
    // ----------------------------------------------------------------------
    // Handler implementations for typed input ports
    // ----------------------------------------------------------------------

    //! Handler implementation for run
    //!
    //! Port receiving periodic calls from the rate group
    void run_handler(FwIndexType portNum,  //!< The port number
                     U32 context           //!< The call order
                     ) override;

    // ----------------------------------------------------------------------
    // Component state
    // ----------------------------------------------------------------------

    //! Current heartbeat output level
    Fw::Logic m_level = Fw::Logic::LOW;

    //! Number of heartbeat transitions
    U64 m_transitions = 0;
};

}  // namespace PqcRescue

#endif
