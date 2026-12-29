//--- START OF USER ZONE 1

#include "C_saraMachine.h"

//--- END OF USER ZONE 1
//--------------------------------------------------------------------------------------------------
// Phase 2: pointer class for @AC_job class
//--------------------------------------------------------------------------------------------------

class cPtr_AC_5F_job : public AbstractStrongPtrClass {

//--------------------------------- Initializers
  public: void AC_5F_job_init (Compiler * inCompiler) ;



//--- START OF USER ZONE 2

  public : virtual void compute (Compiler * inCompiler,
                                 GenericArray <C_saraMachine> & ioSaraSystemArray,
                                 const bool inDisplayBDDvaluesCount,
                                 const bool inDisplayBDDvalues) const = 0 ;

//--- END OF USER ZONE 2
//--- Properties



//--- Constructor
  public: cPtr_AC_5F_job (Compiler * inCompiler
                          COMMA_LOCATION_ARGS) ;



} ;


