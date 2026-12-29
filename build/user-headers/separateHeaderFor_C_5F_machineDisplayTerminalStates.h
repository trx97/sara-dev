//--- START OF USER ZONE 1

#include "C_saraMachine.h"

//--- END OF USER ZONE 1
//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @C_machineDisplayTerminalStates class
//--------------------------------------------------------------------------------------------------

class cPtr_C_5F_machineDisplayTerminalStates : public cPtr_AC_5F_job {

//--------------------------------- Initializers
  public: void C_5F_machineDisplayTerminalStates_init_21_ (const class GGS_u_33__32_ & inOperand0,
                                                           Compiler * inCompiler) ;



//--- START OF USER ZONE 2

  public : virtual void compute (Compiler * inCompiler,
                                 GenericArray <C_saraMachine> & ioSaraSystemArray,
                                 const bool inDisplayBDDvaluesCount,
                                 const bool inDisplayBDDvalues) const override ;

//--- END OF USER ZONE 2
//--- Properties
  public: GGS_u_33__32_ mProperty_mMachineIndex ;


//--- Default constructor
  public: cPtr_C_5F_machineDisplayTerminalStates (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_C_5F_machineDisplayTerminalStates (const GGS_u_33__32_ & in_mMachineIndex,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@C_machineDisplayTerminalStates" ; }



} ;


