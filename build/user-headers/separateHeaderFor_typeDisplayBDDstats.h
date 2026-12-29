//--- START OF USER ZONE 1

#include "C_saraMachine.h"

//--- END OF USER ZONE 1
//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @typeDisplayBDDstats class
//--------------------------------------------------------------------------------------------------

class cPtr_typeDisplayBDDstats : public cPtr_AC_5F_job {

//--------------------------------- Initializers
  public: void typeDisplayBDDstats_init (Compiler * inCompiler) ;



//--- START OF USER ZONE 2

  public : virtual void compute (Compiler * inCompiler,
                                 GenericArray <C_saraMachine> & ioSaraSystemArray,
                                 const bool inDisplayBDDvaluesCount,
                                 const bool inDisplayBDDvalues) const override ;

//--- END OF USER ZONE 2
//--- Properties



//--- Constructor
  public: cPtr_typeDisplayBDDstats (Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--- Duplication
  public: virtual AbstractStrongPtrClass * duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const override ;

//--- Description
  public: virtual const char * internalDescription (void) const override { return "@typeDisplayBDDstats" ; }



} ;


