module PqcRescue {
    @ Starts, stops, and monitors the active application
    active component ApplicationSupervisor {

        # One async command/port is required for active components
        # This should be overridden by the developers with a useful command/port
        @ TODO
        async command TODO opcode 0

        ##############################################################################
        #### Uncomment the following examples to start customizing your component ####
        ##############################################################################

        # @ Example async command
        # async command COMMAND_NAME(param_name: U32)

        @ Start the application
        async command START_APPLICATION

        @ Stop the application
        async command STOP_APPLICATION

        # @ Example telemetry counter
        # telemetry ExampleCounter: U64

        
        @ Whether the application is running
        telemetry ApplicationRunning: bool

        # @ Example event
        # event ExampleStateEvent(example_state: Fw.On) severity activity high id 0 format "State set to {}"

        @ Application was started
        event ApplicationStarted() severity activity high \
          format "Application started"

        @ Application has exited
        event ApplicationExited() severity activity high \
          format "Application exited"

        @ Application failed to start
        event ApplicationLaunchFailed() severity warning high \
          format "Application failed to start"

        # @ Example port: receiving calls from the rate group
        # sync input port run: Svc.Sched

        @ Periodically check the application
        async input port run: Svc.Sched

        # @ Example parameter
        # param PARAMETER_NAME: U32

        ###############################################################################
        # Standard AC Ports: Required for Channels, Events, Commands, and Parameters  #
        ###############################################################################
        @ Port for requesting the current time
        time get port timeCaller

        @ Enables command handling
        import Fw.Command

        @ Enables event handling
        import Fw.Event

        @ Enables telemetry channels handling
        import Fw.Channel

    }
}
