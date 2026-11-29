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

    //! Handler implementation for TODO
    //!
    //! TODO
    void TODO_handler(FwIndexType portNum,  //!< The port number
                      U32 context           //!< The call order
                      ) override;
};

}  // namespace PqcRescue

#endif
