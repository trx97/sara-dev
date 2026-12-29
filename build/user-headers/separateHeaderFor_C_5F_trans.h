//--- START OF USER ZONE 1

#include "C_saraMachine.h"

//--- END OF USER ZONE 1
//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @C_trans class
//--------------------------------------------------------------------------------------------------

class cPtr_C_5F_trans : public cPtr_AC_5F_machineDefinition {

//--------------------------------- Initializers
  public: void C_5F_trans_init_21__21_ (const class GGS_AC_5F_boolExpression & inOperand0,
                                        const class GGS_AC_5F_boolExpression & inOperand1,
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
  public: GGS_AC_5F_boolExpression mProperty_mSourceStateExpression ;
  public: GGS_AC_5F_boolExpression mProperty_mTargetStateExpression ;


//--- Default constructor
  public: cPtr_C_5F_trans (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_C_5F_trans (const GGS_AC_5F_boolExpression & in_mSourceStateExpression,
                           const GGS_AC_5F_boolExpression & in_mTargetStateExpression,
                           Compiler * inCompiler
                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@C_trans" ; }



} ;


