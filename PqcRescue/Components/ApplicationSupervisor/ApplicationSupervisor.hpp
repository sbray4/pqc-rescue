// ======================================================================
// \title  ApplicationSupervisor.hpp
// \author steve
// \brief  hpp file for ApplicationSupervisor component implementation class
// ======================================================================

#ifndef PqcRescue_ApplicationSupervisor_HPP
#define PqcRescue_ApplicationSupervisor_HPP

#include "PqcRescue/Components/ApplicationSupervisor/ApplicationSupervisorComponentAc.hpp"

namespace PqcRescue {

class ApplicationSupervisor final : public ApplicationSupervisorComponentBase {
  public:
    // ----------------------------------------------------------------------
    // Component construction and destruction
    // ----------------------------------------------------------------------

    //! Construct ApplicationSupervisor object
    ApplicationSupervisor(const char* const compName  //!< The component name
    );

    //! Destroy ApplicationSupervisor object
    ~ApplicationSupervisor();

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
};

}  // namespace PqcRescue

#endif
