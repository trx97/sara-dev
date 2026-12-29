//--- START OF USER ZONE 1

#include "C_saraMachine.h"

//--- END OF USER ZONE 1
//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @C_importMachine class
//--------------------------------------------------------------------------------------------------

class cPtr_C_5F_importMachine : public cPtr_AC_5F_machineDefinition {

//--------------------------------- Initializers
  public: void C_5F_importMachine_init_21__21_ (const class GGS_u_33__32_ & inOperand0,
                                                const class GGS__5B_L_5F_translationVectorElement_5D_ & inOperand1,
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
  public: GGS_u_33__32_ mProperty_mIndexOfImportedMachine ;
  public: GGS__5B_L_5F_translationVectorElement_5D_ mProperty_mTranslationVector ;


//--- Default constructor
  public: cPtr_C_5F_importMachine (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_C_5F_importMachine (const GGS_u_33__32_ & in_mIndexOfImportedMachine,
                                   const GGS__5B_L_5F_translationVectorElement_5D_ & in_mTranslationVector,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@C_importMachine" ; }



} ;


