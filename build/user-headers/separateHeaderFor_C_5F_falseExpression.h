//--- START OF USER ZONE 1

#include "C_saraMachine.h"

//--- END OF USER ZONE 1
//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @C_falseExpression class
//--------------------------------------------------------------------------------------------------

class cPtr_C_5F_falseExpression : public cPtr_AC_5F_boolExpression {

//--------------------------------- Initializers
  public: void C_5F_falseExpression_init (Compiler * inCompiler) ;



//--- START OF USER ZONE 2

  public : virtual BinaryDecisionDiagram computeBDD (Compiler * inCompiler,
                                     const GenericArray <C_saraMachine> & inSaraSystemArray,
                                     const uint32_t inVariablesCount,
                                     const uint32_t inBDDslotOffset) const override ;

//--- END OF USER ZONE 2
//--- Properties



//--- Constructor
  public: cPtr_C_5F_falseExpression (Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@C_falseExpression" ; }



} ;


