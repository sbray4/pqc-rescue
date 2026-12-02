// ======================================================================
// \title  ApplicationSupervisor.hpp
// \author steve
// \brief  hpp file for ApplicationSupervisor component implementation class
// ======================================================================

#ifndef PqcRescue_ApplicationSupervisor_HPP
#define PqcRescue_ApplicationSupervisor_HPP

#include "PqcRescue/Components/ApplicationSupervisor/ApplicationSupervisorComponentAc.hpp"

#include <sys/types.h>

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
    // Handler implementations for typed input ports
    // ----------------------------------------------------------------------

    //! Handler implementation for run
    //!
    //! Periodically check the application
    void run_handler(FwIndexType portNum,  //!< The port number
                     U32 context           //!< The call order
                     ) override;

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

    //! Handler implementation for command START_APPLICATION
    //!
    //! Start the application
    void START_APPLICATION_cmdHandler(FwOpcodeType opCode,  //!< The opcode
                                      U32 cmdSeq            //!< The command sequence number
                                      ) override;

    //! Handler implementation for command STOP_APPLICATION
    //!
    //! Stop the application
    void STOP_APPLICATION_cmdHandler(FwOpcodeType opCode,  //!< The opcode
                                     U32 cmdSeq            //!< The command sequence number
                                     ) override;

    // Process ID of the managed application.
    // -1 means no application is running.
    pid_t m_pid = -1;
};

}  // namespace PqcRescue

#endif
