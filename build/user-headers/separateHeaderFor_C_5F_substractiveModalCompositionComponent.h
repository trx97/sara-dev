//--- START OF USER ZONE 1

#include "C_saraMachine.h"

//--- END OF USER ZONE 1
//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @C_substractiveModalCompositionComponent class
//--------------------------------------------------------------------------------------------------

class cPtr_C_5F_substractiveModalCompositionComponent : public cPtr_AC_5F_machineDefinition {

//--------------------------------- Initializers
  public: void C_5F_substractiveModalCompositionComponent_init_21__21_ (const class GGS_M_5F_modesMap & inOperand0,
                                                                        const class GGS__5B_Mode_5D_ & inOperand1,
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
  public: GGS_M_5F_modesMap mProperty_mModeMap ;
  public: GGS__5B_Mode_5D_ mProperty_mExclusionList ;


//--- Default constructor
  public: cPtr_C_5F_substractiveModalCompositionComponent (Compiler * inCompiler COMMA_LOCATION_ARGS) ;

//--- Constructor
  public: cPtr_C_5F_substractiveModalCompositionComponent (const GGS_M_5F_modesMap & in_mModeMap,
                                                           const GGS__5B_Mode_5D_ & in_mExclusionList,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@C_substractiveModalCompositionComponent" ; }



} ;


