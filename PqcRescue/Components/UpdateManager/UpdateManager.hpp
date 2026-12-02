// ======================================================================
// \title  UpdateManager.hpp
// \author steve
// \brief  hpp file for UpdateManager component implementation class
// ======================================================================

#ifndef PqcRescue_UpdateManager_HPP
#define PqcRescue_UpdateManager_HPP

#include "PqcRescue/Components/UpdateManager/UpdateManagerComponentAc.hpp"

namespace PqcRescue {

class UpdateManager final : public UpdateManagerComponentBase {
  public:
    // ----------------------------------------------------------------------
    // Component construction and destruction
    // ----------------------------------------------------------------------

    //! Construct UpdateManager object
    UpdateManager(const char* const compName  //!< The component name
    );

    //! Destroy UpdateManager object
    ~UpdateManager();

  private:
    // ----------------------------------------------------------------------
    // Handler implementations for commands
    // ----------------------------------------------------------------------

    //! Handler implementation for command TODO
    //!
    //! TODO
    void TODO_cmdHandler(FwOpcodeType opCode,  //!< The opcode
                         U32 cmdSeq            //!< The command sequence number
                         ) override;

    //! Handler implementation for command CHECK_SLOTS
    //!
    //! Checks the application slots
    void CHECK_SLOTS_cmdHandler(FwOpcodeType opCode,  //!< The opcode
                                U32 cmdSeq            //!< The command sequence number
                                ) override;
};

}  // namespace PqcRescue

#endif
