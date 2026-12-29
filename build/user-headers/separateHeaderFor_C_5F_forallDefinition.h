//--- START OF USER ZONE 1

#include "C_saraMachine.h"

//--- END OF USER ZONE 1
//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @C_forallDefinition class
//--------------------------------------------------------------------------------------------------

class cPtr_C_5F_forallDefinition : public cPtr_AC_5F_machineDefinition {

//--------------------------------- Initializers
  public: void C_5F_forallDefinition_init_21__21__21_ (const class GGS_u_33__32_ & inOperand0,
                                                       const class GGS_u_33__32_ & inOperand1,
                                                       const class GGS_AC_5F_machineDefinition & inOperand2,
                                                       Compiler * inCompiler) ;



//--- START OF USER ZONE 2

  public : virtual void computeFromExpression (Compiler * inCompiler,
                                               const GenericArray <C_saraMachine> & inSaraSystemArray,
                                               const uint32_t inVariablesCount,
                                               BinaryDecisionDiagram & outInitialStatesBDD,
                                               BinaryDecisionDiagram & outTerminalStatesBDD,
                                               BinaryDecisionDiagram & outAccessibilityRelationBDD) const override ;

//--- END OF USER ZONE 2
//--- Properties
  public: GGS_u_33__32_ mProperty_mPreviousVariableCount ;
  public: GGS_u_33__32_ mProperty_mTotalVariableCount ;
  public: GGS_AC_5F_machineDefinition mProperty_mOperand ;


//--- Default constructor
  public: cPtr_C_5F_forallDefinition (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_C_5F_forallDefinition (const GGS_u_33__32_ & in_mPreviousVariableCount,
                                      const GGS_u_33__32_ & in_mTotalVariableCount,
                                      const GGS_AC_5F_machineDefinition & in_mOperand,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@C_forallDefinition" ; }



} ;


