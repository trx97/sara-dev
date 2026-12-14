#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------



//--------------------------------------------------------------------------------------------------
// Phase 1: @M_5F_variablesMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_M_5F_variablesMap final {

  public: DownEnumerator_M_5F_variablesMap (const class GGS_M_5F_variablesMap & inMap) ;

  public: ~ DownEnumerator_M_5F_variablesMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ current_mIndex (LOCATION_ARGS) const ;

  public: class GGS_M_5F_variablesMap_2E_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_variablesMap_2E_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_M_5F_variablesMap (const DownEnumerator_M_5F_variablesMap &) = delete ;
  private: DownEnumerator_M_5F_variablesMap & operator = (const DownEnumerator_M_5F_variablesMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_M_5F_variablesMap final {
  public: UpEnumerator_M_5F_variablesMap (const class GGS_M_5F_variablesMap & inMap)  ;

  public: ~ UpEnumerator_M_5F_variablesMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;
  public: class GGS_u_33__32_ current_mIndex (LOCATION_ARGS) const ;
  public: class GGS_M_5F_variablesMap_2E_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_variablesMap_2E_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_M_5F_variablesMap (const UpEnumerator_M_5F_variablesMap &) = delete ;
  private: UpEnumerator_M_5F_variablesMap & operator = (const UpEnumerator_M_5F_variablesMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_M_5F_variablesMap final : public AC_GALGAS_root {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_M_5F_variablesMap_2E_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_M_5F_variablesMap (void) ;

//--- Virtual destructor
  public: virtual ~ GGS_M_5F_variablesMap (void) ;

//--- Handle copy
  public: GGS_M_5F_variablesMap (const GGS_M_5F_variablesMap & inSource) ;
  public: GGS_M_5F_variablesMap & operator = (const GGS_M_5F_variablesMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const override ;

//--- Drop
  public: void drop (void) override ;

//--- Description
  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;



//--- performInsert
  protected: void performInsert (const class GGS_M_5F_variablesMap_2E_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_M_5F_variablesMap_2E_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_variablesMap_2E_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_M_5F_variablesMap init (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;
//--------------------------------- GALGAS class functions
  public: static class GGS_M_5F_variablesMap class_func_mapWithMapToOverride (const class GGS_M_5F_variablesMap & inOperand0
                                                                              COMMA_LOCATION_ARGS) ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lstring constinArgument0,
                                 class GGS_u_33__32_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMIndexForKey (class GGS_u_33__32_ constinArgument0,
                                       class GGS_string constinArgument1,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lstring constinArgument0,
                                 class GGS_u_33__32_ & outArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_contains (const class GGS_string & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_bool getter_hasKeyAtLevel (const class GGS_string & constinOperand0,
                                               const class GGS_u_33__32_ & constinOperand1
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_keyList (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_stringset getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_levels (LOCATION_ARGS) const ;

  public: class GGS_location getter_locationForKey (const class GGS_string & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_mIndexForKey (const class GGS_string & constinOperand0,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_M_5F_variablesMap getter_overriddenMap (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_M_5F_variablesMap_2E_element_3F_ readSubscript__3F_ (const class GGS_string & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;
//--------------------------------- Friend
  friend class UpEnumerator_M_5F_variablesMap ;
  friend class DownEnumerator_M_5F_variablesMap ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_M_5F_variablesMap ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @M_variablesMap.element struct
//--------------------------------------------------------------------------------------------------

class GGS_M_5F_variablesMap_2E_element final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_u_33__32_ mProperty_mIndex ;
  public: inline GGS_u_33__32_ readProperty_mIndex (void) const {
    return mProperty_mIndex ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_M_5F_variablesMap_2E_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMIndex (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIndex = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_M_5F_variablesMap_2E_element (const GGS_lstring & in_lkey,
                                            const GGS_u_33__32_ & in_mIndex) ;

//--------------------------------- Copy constructor
  public: GGS_M_5F_variablesMap_2E_element (const GGS_M_5F_variablesMap_2E_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_M_5F_variablesMap_2E_element & operator = (const GGS_M_5F_variablesMap_2E_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_M_5F_variablesMap_2E_element init_21__21_ (const class GGS_lstring & inOperand0,
                                                                const class GGS_u_33__32_ & inOperand1,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_M_5F_variablesMap_2E_element ;

//--------------------------------------------------------------------------------------------------
// Phase 1: M_variablesMap.element? optional
//--------------------------------------------------------------------------------------------------

class GGS_M_5F_variablesMap_2E_element_3F_ : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GGS_M_5F_variablesMap_2E_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_M_5F_variablesMap_2E_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_M_5F_variablesMap_2E_element_3F_ (const GGS_M_5F_variablesMap_2E_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_M_5F_variablesMap_2E_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_M_5F_variablesMap_2E_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: virtual bool isValid (void) const override ;
  
  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_M_5F_variablesMap_2E_element_3F_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @M_5F_stateMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_M_5F_stateMap final {

  public: DownEnumerator_M_5F_stateMap (const class GGS_M_5F_stateMap & inMap) ;

  public: ~ DownEnumerator_M_5F_stateMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ current_mIndex (LOCATION_ARGS) const ;

  public: class GGS_M_5F_stateMap_2E_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_stateMap_2E_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_M_5F_stateMap (const DownEnumerator_M_5F_stateMap &) = delete ;
  private: DownEnumerator_M_5F_stateMap & operator = (const DownEnumerator_M_5F_stateMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_M_5F_stateMap final {
  public: UpEnumerator_M_5F_stateMap (const class GGS_M_5F_stateMap & inMap)  ;

  public: ~ UpEnumerator_M_5F_stateMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;
  public: class GGS_u_33__32_ current_mIndex (LOCATION_ARGS) const ;
  public: class GGS_M_5F_stateMap_2E_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_stateMap_2E_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_M_5F_stateMap (const UpEnumerator_M_5F_stateMap &) = delete ;
  private: UpEnumerator_M_5F_stateMap & operator = (const UpEnumerator_M_5F_stateMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_M_5F_stateMap final : public AC_GALGAS_root {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_M_5F_stateMap_2E_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_M_5F_stateMap (void) ;

//--- Virtual destructor
  public: virtual ~ GGS_M_5F_stateMap (void) ;

//--- Handle copy
  public: GGS_M_5F_stateMap (const GGS_M_5F_stateMap & inSource) ;
  public: GGS_M_5F_stateMap & operator = (const GGS_M_5F_stateMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const override ;

//--- Drop
  public: void drop (void) override ;

//--- Description
  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;



//--- performInsert
  protected: void performInsert (const class GGS_M_5F_stateMap_2E_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_M_5F_stateMap_2E_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_stateMap_2E_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_M_5F_stateMap init (Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;
//--------------------------------- GALGAS class functions
  public: static class GGS_M_5F_stateMap class_func_mapWithMapToOverride (const class GGS_M_5F_stateMap & inOperand0
                                                                          COMMA_LOCATION_ARGS) ;


//--------------------------------- Setters
  public: void setter_defineState (class GGS_lstring constinArgument0,
                                   class GGS_u_33__32_ constinArgument1,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_insertKey (class GGS_lstring constinArgument0,
                                 class GGS_u_33__32_ constinArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMIndexForKey (class GGS_u_33__32_ constinArgument0,
                                       class GGS_string constinArgument1,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lstring constinArgument0,
                                 class GGS_u_33__32_ & outArgument1,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_contains (const class GGS_string & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_bool getter_hasKeyAtLevel (const class GGS_string & constinOperand0,
                                               const class GGS_u_33__32_ & constinOperand1
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_keyList (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_stringset getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_levels (LOCATION_ARGS) const ;

  public: class GGS_location getter_locationForKey (const class GGS_string & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_mIndexForKey (const class GGS_string & constinOperand0,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_M_5F_stateMap getter_overriddenMap (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_M_5F_stateMap_2E_element_3F_ readSubscript__3F_ (const class GGS_string & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;
//--------------------------------- Friend
  friend class UpEnumerator_M_5F_stateMap ;
  friend class DownEnumerator_M_5F_stateMap ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_M_5F_stateMap ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @M_stateMap.element struct
//--------------------------------------------------------------------------------------------------

class GGS_M_5F_stateMap_2E_element final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_u_33__32_ mProperty_mIndex ;
  public: inline GGS_u_33__32_ readProperty_mIndex (void) const {
    return mProperty_mIndex ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_M_5F_stateMap_2E_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMIndex (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIndex = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_M_5F_stateMap_2E_element (const GGS_lstring & in_lkey,
                                        const GGS_u_33__32_ & in_mIndex) ;

//--------------------------------- Copy constructor
  public: GGS_M_5F_stateMap_2E_element (const GGS_M_5F_stateMap_2E_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_M_5F_stateMap_2E_element & operator = (const GGS_M_5F_stateMap_2E_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_M_5F_stateMap_2E_element init_21__21_ (const class GGS_lstring & inOperand0,
                                                            const class GGS_u_33__32_ & inOperand1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_M_5F_stateMap_2E_element ;

//--------------------------------------------------------------------------------------------------
// Phase 1: M_stateMap.element? optional
//--------------------------------------------------------------------------------------------------

class GGS_M_5F_stateMap_2E_element_3F_ : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GGS_M_5F_stateMap_2E_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_M_5F_stateMap_2E_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_M_5F_stateMap_2E_element_3F_ (const GGS_M_5F_stateMap_2E_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_M_5F_stateMap_2E_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_M_5F_stateMap_2E_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: virtual bool isValid (void) const override ;
  
  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_M_5F_stateMap_2E_element_3F_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @L_translationVectorElement struct
//--------------------------------------------------------------------------------------------------

class GGS_L_5F_translationVectorElement final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_u_33__32_ mProperty_mTargetSlot ;
  public: inline GGS_u_33__32_ readProperty_mTargetSlot (void) const {
    return mProperty_mTargetSlot ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_L_5F_translationVectorElement (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMTargetSlot (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTargetSlot = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_L_5F_translationVectorElement (const GGS_u_33__32_ & in_mTargetSlot) ;

//--------------------------------- Copy constructor
  public: GGS_L_5F_translationVectorElement (const GGS_L_5F_translationVectorElement & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_L_5F_translationVectorElement & operator = (const GGS_L_5F_translationVectorElement & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_L_5F_translationVectorElement init_21_ (const class GGS_u_33__32_ & inOperand0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_L_5F_translationVectorElement ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AC_5F_boolExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_AC_5F_boolExpression : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_AC_5F_boolExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AC_5F_boolExpression (const class cPtr_AC_5F_boolExpression * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AC_5F_boolExpression init (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AC_5F_boolExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_AC_5F_boolExpression ;

#include "separateHeaderFor_AC_5F_boolExpression.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: [L_translationVectorElement] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_L_5F_translationVectorElement_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_L_5F_translationVectorElement_5D_ (const class GGS__5B_L_5F_translationVectorElement_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_L_5F_translationVectorElement_5D_ (const DownEnumerator__5B_L_5F_translationVectorElement_5D_ &) = delete ;
  private: DownEnumerator__5B_L_5F_translationVectorElement_5D_ & operator = (const DownEnumerator__5B_L_5F_translationVectorElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_L_5F_translationVectorElement current (LOCATION_ARGS) const ;
  public: class GGS_L_5F_translationVectorElement current_entry (LOCATION_ARGS) const ; // Pour instruction for dans template

//---- Properties
  private: const GenericArray <GGS_L_5F_translationVectorElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_L_5F_translationVectorElement_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_L_5F_translationVectorElement_5D_ (const class GGS__5B_L_5F_translationVectorElement_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_L_5F_translationVectorElement_5D_ (const UpEnumerator__5B_L_5F_translationVectorElement_5D_ &) = delete ;
  private: UpEnumerator__5B_L_5F_translationVectorElement_5D_ & operator = (const UpEnumerator__5B_L_5F_translationVectorElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_L_5F_translationVectorElement current (LOCATION_ARGS) const ;
  public: class GGS_L_5F_translationVectorElement current_entry (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_L_5F_translationVectorElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_L_5F_translationVectorElement_5D_ final : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GenericArray <GGS_L_5F_translationVectorElement> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_L_5F_translationVectorElement_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_L_5F_translationVectorElement_5D_ (const GGS__5B_L_5F_translationVectorElement_5D_ & inSource) ;
  public: GGS__5B_L_5F_translationVectorElement_5D_ & operator = (const GGS__5B_L_5F_translationVectorElement_5D_ & inSource) ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: virtual bool isValid (void) const override { return mIsValid ; }

  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_L_5F_translationVectorElement_5D_ init (Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;
//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_L_5F_translationVectorElement_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_L_5F_translationVectorElement & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_L_5F_translationVectorElement_5D_ add_operation (const GGS__5B_L_5F_translationVectorElement_5D_ & inOperand,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_L_5F_translationVectorElement constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_L_5F_translationVectorElement constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_L_5F_translationVectorElement & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_L_5F_translationVectorElement & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_L_5F_translationVectorElement & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_L_5F_translationVectorElement getter_first (Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_L_5F_translationVectorElement getter_last (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_translationVectorElement_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_translationVectorElement_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_translationVectorElement_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                          const class GGS_u_33__32_ & constinOperand1,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_L_5F_translationVectorElement readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_L_5F_translationVectorElement inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;



//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;
//--------------------------------- Friend
  friend class UpEnumerator__5B_L_5F_translationVectorElement_5D_ ;
  friend class DownEnumerator__5B_L_5F_translationVectorElement_5D_ ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS__5B_L_5F_translationVectorElement_5D_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_importBoolMachine reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_importBoolMachine : public GGS_AC_5F_boolExpression {
//--------------------------------- Default constructor
  public: GGS_C_5F_importBoolMachine (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_importBoolMachine (const class cPtr_C_5F_importBoolMachine * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_u_33__32_ readProperty_mIndexOfImportedMachine (void) const ;
  public: void setProperty_mIndexOfImportedMachine (const GGS_u_33__32_ & inValue) ;

  public: class GGS_location readProperty_mErrorLocation (void) const ;
  public: void setProperty_mErrorLocation (const GGS_location & inValue) ;

  public: class GGS__5B_L_5F_translationVectorElement_5D_ readProperty_mTranslationVector (void) const ;
  public: void setProperty_mTranslationVector (const GGS__5B_L_5F_translationVectorElement_5D_ & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_importBoolMachine init_21__21__21_ (const class GGS_u_33__32_ & inOperand0,
                                                              const class GGS_location & inOperand1,
                                                              const class GGS__5B_L_5F_translationVectorElement_5D_ & inOperand2,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_importBoolMachine & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_importBoolMachine ;

#include "separateHeaderFor_C_5F_importBoolMachine.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_andExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_andExpression : public GGS_AC_5F_boolExpression {
//--------------------------------- Default constructor
  public: GGS_C_5F_andExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_andExpression (const class cPtr_C_5F_andExpression * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_AC_5F_boolExpression readProperty_mLeftExpression (void) const ;
  public: void setProperty_mLeftExpression (const GGS_AC_5F_boolExpression & inValue) ;

  public: class GGS_AC_5F_boolExpression readProperty_mRightExpression (void) const ;
  public: void setProperty_mRightExpression (const GGS_AC_5F_boolExpression & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_andExpression init_21__21_ (const class GGS_AC_5F_boolExpression & inOperand0,
                                                      const class GGS_AC_5F_boolExpression & inOperand1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_andExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_andExpression ;

#include "separateHeaderFor_C_5F_andExpression.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_orExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_orExpression : public GGS_AC_5F_boolExpression {
//--------------------------------- Default constructor
  public: GGS_C_5F_orExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_orExpression (const class cPtr_C_5F_orExpression * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_AC_5F_boolExpression readProperty_mLeftExpression (void) const ;
  public: void setProperty_mLeftExpression (const GGS_AC_5F_boolExpression & inValue) ;

  public: class GGS_AC_5F_boolExpression readProperty_mRightExpression (void) const ;
  public: void setProperty_mRightExpression (const GGS_AC_5F_boolExpression & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_orExpression init_21__21_ (const class GGS_AC_5F_boolExpression & inOperand0,
                                                     const class GGS_AC_5F_boolExpression & inOperand1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_orExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_orExpression ;

#include "separateHeaderFor_C_5F_orExpression.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_xorExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_xorExpression : public GGS_AC_5F_boolExpression {
//--------------------------------- Default constructor
  public: GGS_C_5F_xorExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_xorExpression (const class cPtr_C_5F_xorExpression * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_AC_5F_boolExpression readProperty_mLeftExpression (void) const ;
  public: void setProperty_mLeftExpression (const GGS_AC_5F_boolExpression & inValue) ;

  public: class GGS_AC_5F_boolExpression readProperty_mRightExpression (void) const ;
  public: void setProperty_mRightExpression (const GGS_AC_5F_boolExpression & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_xorExpression init_21__21_ (const class GGS_AC_5F_boolExpression & inOperand0,
                                                      const class GGS_AC_5F_boolExpression & inOperand1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_xorExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_xorExpression ;

#include "separateHeaderFor_C_5F_xorExpression.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_impliesExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_impliesExpression : public GGS_AC_5F_boolExpression {
//--------------------------------- Default constructor
  public: GGS_C_5F_impliesExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_impliesExpression (const class cPtr_C_5F_impliesExpression * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_AC_5F_boolExpression readProperty_mLeftExpression (void) const ;
  public: void setProperty_mLeftExpression (const GGS_AC_5F_boolExpression & inValue) ;

  public: class GGS_AC_5F_boolExpression readProperty_mRightExpression (void) const ;
  public: void setProperty_mRightExpression (const GGS_AC_5F_boolExpression & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_impliesExpression init_21__21_ (const class GGS_AC_5F_boolExpression & inOperand0,
                                                          const class GGS_AC_5F_boolExpression & inOperand1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_impliesExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_impliesExpression ;

#include "separateHeaderFor_C_5F_impliesExpression.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_equalExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_equalExpression : public GGS_AC_5F_boolExpression {
//--------------------------------- Default constructor
  public: GGS_C_5F_equalExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_equalExpression (const class cPtr_C_5F_equalExpression * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_AC_5F_boolExpression readProperty_mLeftExpression (void) const ;
  public: void setProperty_mLeftExpression (const GGS_AC_5F_boolExpression & inValue) ;

  public: class GGS_AC_5F_boolExpression readProperty_mRightExpression (void) const ;
  public: void setProperty_mRightExpression (const GGS_AC_5F_boolExpression & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_equalExpression init_21__21_ (const class GGS_AC_5F_boolExpression & inOperand0,
                                                        const class GGS_AC_5F_boolExpression & inOperand1,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_equalExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_equalExpression ;

#include "separateHeaderFor_C_5F_equalExpression.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_notExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_notExpression : public GGS_AC_5F_boolExpression {
//--------------------------------- Default constructor
  public: GGS_C_5F_notExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_notExpression (const class cPtr_C_5F_notExpression * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_AC_5F_boolExpression readProperty_mExpression (void) const ;
  public: void setProperty_mExpression (const GGS_AC_5F_boolExpression & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_notExpression init_21_ (const class GGS_AC_5F_boolExpression & inOperand0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_notExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_notExpression ;

#include "separateHeaderFor_C_5F_notExpression.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_VariableExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_VariableExpression : public GGS_AC_5F_boolExpression {
//--------------------------------- Default constructor
  public: GGS_C_5F_VariableExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_VariableExpression (const class cPtr_C_5F_VariableExpression * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_u_33__32_ readProperty_mInputVarIndex (void) const ;
  public: void setProperty_mInputVarIndex (const GGS_u_33__32_ & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_VariableExpression init_21_ (const class GGS_u_33__32_ & inOperand0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_VariableExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_VariableExpression ;

#include "separateHeaderFor_C_5F_VariableExpression.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_trueExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_trueExpression : public GGS_AC_5F_boolExpression {
//--------------------------------- Default constructor
  public: GGS_C_5F_trueExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_trueExpression (const class cPtr_C_5F_trueExpression * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_trueExpression init (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_trueExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_trueExpression ;

#include "separateHeaderFor_C_5F_trueExpression.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_falseExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_falseExpression : public GGS_AC_5F_boolExpression {
//--------------------------------- Default constructor
  public: GGS_C_5F_falseExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_falseExpression (const class cPtr_C_5F_falseExpression * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_falseExpression init (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_falseExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_falseExpression ;

#include "separateHeaderFor_C_5F_falseExpression.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @L_transitionDefinitionElement struct
//--------------------------------------------------------------------------------------------------

class GGS_L_5F_transitionDefinitionElement final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_AC_5F_boolExpression mProperty_mActionExpression ;
  public: inline GGS_AC_5F_boolExpression readProperty_mActionExpression (void) const {
    return mProperty_mActionExpression ;
  }

  public: GGS_location mProperty_mEndOfExpression ;
  public: inline GGS_location readProperty_mEndOfExpression (void) const {
    return mProperty_mEndOfExpression ;
  }

  public: GGS_u_33__32_ mProperty_mTargetStateIndex ;
  public: inline GGS_u_33__32_ readProperty_mTargetStateIndex (void) const {
    return mProperty_mTargetStateIndex ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_L_5F_transitionDefinitionElement (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMActionExpression (const GGS_AC_5F_boolExpression & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mActionExpression = inValue ;
  }

  public: inline void setter_setMEndOfExpression (const GGS_location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfExpression = inValue ;
  }

  public: inline void setter_setMTargetStateIndex (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTargetStateIndex = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_L_5F_transitionDefinitionElement (const GGS_AC_5F_boolExpression & in_mActionExpression,
                                                const GGS_location & in_mEndOfExpression,
                                                const GGS_u_33__32_ & in_mTargetStateIndex) ;

//--------------------------------- Copy constructor
  public: GGS_L_5F_transitionDefinitionElement (const GGS_L_5F_transitionDefinitionElement & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_L_5F_transitionDefinitionElement & operator = (const GGS_L_5F_transitionDefinitionElement & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_L_5F_transitionDefinitionElement init_21__21__21_ (const class GGS_AC_5F_boolExpression & inOperand0,
                                                                        const class GGS_location & inOperand1,
                                                                        const class GGS_u_33__32_ & inOperand2,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_L_5F_transitionDefinitionElement ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [L_transitionDefinitionElement] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_L_5F_transitionDefinitionElement_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_L_5F_transitionDefinitionElement_5D_ (const class GGS__5B_L_5F_transitionDefinitionElement_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_L_5F_transitionDefinitionElement_5D_ (const DownEnumerator__5B_L_5F_transitionDefinitionElement_5D_ &) = delete ;
  private: DownEnumerator__5B_L_5F_transitionDefinitionElement_5D_ & operator = (const DownEnumerator__5B_L_5F_transitionDefinitionElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_L_5F_transitionDefinitionElement current (LOCATION_ARGS) const ;
  public: class GGS_L_5F_transitionDefinitionElement current_entry (LOCATION_ARGS) const ; // Pour instruction for dans template

//---- Properties
  private: const GenericArray <GGS_L_5F_transitionDefinitionElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_L_5F_transitionDefinitionElement_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_L_5F_transitionDefinitionElement_5D_ (const class GGS__5B_L_5F_transitionDefinitionElement_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_L_5F_transitionDefinitionElement_5D_ (const UpEnumerator__5B_L_5F_transitionDefinitionElement_5D_ &) = delete ;
  private: UpEnumerator__5B_L_5F_transitionDefinitionElement_5D_ & operator = (const UpEnumerator__5B_L_5F_transitionDefinitionElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_L_5F_transitionDefinitionElement current (LOCATION_ARGS) const ;
  public: class GGS_L_5F_transitionDefinitionElement current_entry (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_L_5F_transitionDefinitionElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_L_5F_transitionDefinitionElement_5D_ final : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GenericArray <GGS_L_5F_transitionDefinitionElement> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_L_5F_transitionDefinitionElement_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_L_5F_transitionDefinitionElement_5D_ (const GGS__5B_L_5F_transitionDefinitionElement_5D_ & inSource) ;
  public: GGS__5B_L_5F_transitionDefinitionElement_5D_ & operator = (const GGS__5B_L_5F_transitionDefinitionElement_5D_ & inSource) ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: virtual bool isValid (void) const override { return mIsValid ; }

  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_L_5F_transitionDefinitionElement_5D_ init (Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;
//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_L_5F_transitionDefinitionElement_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_L_5F_transitionDefinitionElement & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_L_5F_transitionDefinitionElement_5D_ add_operation (const GGS__5B_L_5F_transitionDefinitionElement_5D_ & inOperand,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_L_5F_transitionDefinitionElement constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_L_5F_transitionDefinitionElement constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_L_5F_transitionDefinitionElement & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_L_5F_transitionDefinitionElement & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_L_5F_transitionDefinitionElement & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_L_5F_transitionDefinitionElement getter_first (Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_L_5F_transitionDefinitionElement getter_last (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_transitionDefinitionElement_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_transitionDefinitionElement_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_transitionDefinitionElement_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                             const class GGS_u_33__32_ & constinOperand1,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_L_5F_transitionDefinitionElement readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_L_5F_transitionDefinitionElement inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;



//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;
//--------------------------------- Friend
  friend class UpEnumerator__5B_L_5F_transitionDefinitionElement_5D_ ;
  friend class DownEnumerator__5B_L_5F_transitionDefinitionElement_5D_ ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS__5B_L_5F_transitionDefinitionElement_5D_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @L_stateDefinitionElement struct
//--------------------------------------------------------------------------------------------------

class GGS_L_5F_stateDefinitionElement final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_u_33__32_ mProperty_mStateIndex ;
  public: inline GGS_u_33__32_ readProperty_mStateIndex (void) const {
    return mProperty_mStateIndex ;
  }

  public: GGS_AC_5F_boolExpression mProperty_mStateExpression ;
  public: inline GGS_AC_5F_boolExpression readProperty_mStateExpression (void) const {
    return mProperty_mStateExpression ;
  }

  public: GGS_location mProperty_mEndOfStateExpression ;
  public: inline GGS_location readProperty_mEndOfStateExpression (void) const {
    return mProperty_mEndOfStateExpression ;
  }

  public: GGS__5B_L_5F_transitionDefinitionElement_5D_ mProperty_mTransitionsList ;
  public: inline GGS__5B_L_5F_transitionDefinitionElement_5D_ readProperty_mTransitionsList (void) const {
    return mProperty_mTransitionsList ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_L_5F_stateDefinitionElement (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMStateIndex (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mStateIndex = inValue ;
  }

  public: inline void setter_setMStateExpression (const GGS_AC_5F_boolExpression & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mStateExpression = inValue ;
  }

  public: inline void setter_setMEndOfStateExpression (const GGS_location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mEndOfStateExpression = inValue ;
  }

  public: inline void setter_setMTransitionsList (const GGS__5B_L_5F_transitionDefinitionElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTransitionsList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_L_5F_stateDefinitionElement (const GGS_u_33__32_ & in_mStateIndex,
                                           const GGS_AC_5F_boolExpression & in_mStateExpression,
                                           const GGS_location & in_mEndOfStateExpression,
                                           const GGS__5B_L_5F_transitionDefinitionElement_5D_ & in_mTransitionsList) ;

//--------------------------------- Copy constructor
  public: GGS_L_5F_stateDefinitionElement (const GGS_L_5F_stateDefinitionElement & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_L_5F_stateDefinitionElement & operator = (const GGS_L_5F_stateDefinitionElement & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_L_5F_stateDefinitionElement init_21__21__21__21_ (const class GGS_u_33__32_ & inOperand0,
                                                                       const class GGS_AC_5F_boolExpression & inOperand1,
                                                                       const class GGS_location & inOperand2,
                                                                       const class GGS__5B_L_5F_transitionDefinitionElement_5D_ & inOperand3,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) ;
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_L_5F_stateDefinitionElement ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @L_statesDefinition struct
//--------------------------------------------------------------------------------------------------

class GGS_L_5F_statesDefinition final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_u_33__32_ mProperty_mStateIndex ;
  public: inline GGS_u_33__32_ readProperty_mStateIndex (void) const {
    return mProperty_mStateIndex ;
  }

  public: GGS_location mProperty_mStateLocation ;
  public: inline GGS_location readProperty_mStateLocation (void) const {
    return mProperty_mStateLocation ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_L_5F_statesDefinition (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMStateIndex (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mStateIndex = inValue ;
  }

  public: inline void setter_setMStateLocation (const GGS_location & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mStateLocation = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_L_5F_statesDefinition (const GGS_u_33__32_ & in_mStateIndex,
                                     const GGS_location & in_mStateLocation) ;

//--------------------------------- Copy constructor
  public: GGS_L_5F_statesDefinition (const GGS_L_5F_statesDefinition & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_L_5F_statesDefinition & operator = (const GGS_L_5F_statesDefinition & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_L_5F_statesDefinition init_21__21_ (const class GGS_u_33__32_ & inOperand0,
                                                         const class GGS_location & inOperand1,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_L_5F_statesDefinition ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @AC_5F_machineDefinition reference class
//--------------------------------------------------------------------------------------------------

class GGS_AC_5F_machineDefinition : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_AC_5F_machineDefinition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AC_5F_machineDefinition (const class cPtr_AC_5F_machineDefinition * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AC_5F_machineDefinition init (Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AC_5F_machineDefinition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_AC_5F_machineDefinition ;

#include "separateHeaderFor_AC_5F_machineDefinition.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @M_5F_modesMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_M_5F_modesMap final {

  public: DownEnumerator_M_5F_modesMap (const class GGS_M_5F_modesMap & inMap) ;

  public: ~ DownEnumerator_M_5F_modesMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ current_mIndex (LOCATION_ARGS) const ;

  public: class GGS_AC_5F_machineDefinition current_mModeDefinition (LOCATION_ARGS) const ;

  public: class GGS_M_5F_modesMap_2E_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_modesMap_2E_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_M_5F_modesMap (const DownEnumerator_M_5F_modesMap &) = delete ;
  private: DownEnumerator_M_5F_modesMap & operator = (const DownEnumerator_M_5F_modesMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_M_5F_modesMap final {
  public: UpEnumerator_M_5F_modesMap (const class GGS_M_5F_modesMap & inMap)  ;

  public: ~ UpEnumerator_M_5F_modesMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;
  public: class GGS_u_33__32_ current_mIndex (LOCATION_ARGS) const ;
  public: class GGS_AC_5F_machineDefinition current_mModeDefinition (LOCATION_ARGS) const ;
  public: class GGS_M_5F_modesMap_2E_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_modesMap_2E_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_M_5F_modesMap (const UpEnumerator_M_5F_modesMap &) = delete ;
  private: UpEnumerator_M_5F_modesMap & operator = (const UpEnumerator_M_5F_modesMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_M_5F_modesMap final : public AC_GALGAS_root {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_M_5F_modesMap_2E_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_M_5F_modesMap (void) ;

//--- Virtual destructor
  public: virtual ~ GGS_M_5F_modesMap (void) ;

//--- Handle copy
  public: GGS_M_5F_modesMap (const GGS_M_5F_modesMap & inSource) ;
  public: GGS_M_5F_modesMap & operator = (const GGS_M_5F_modesMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const override ;

//--- Drop
  public: void drop (void) override ;

//--- Description
  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;



//--- performInsert
  protected: void performInsert (const class GGS_M_5F_modesMap_2E_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_M_5F_modesMap_2E_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_modesMap_2E_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_M_5F_modesMap init (Compiler * inCompiler
                                         COMMA_LOCATION_ARGS) ;
//--------------------------------- GALGAS class functions
  public: static class GGS_M_5F_modesMap class_func_mapWithMapToOverride (const class GGS_M_5F_modesMap & inOperand0
                                                                          COMMA_LOCATION_ARGS) ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lstring constinArgument0,
                                 class GGS_u_33__32_ constinArgument1,
                                 class GGS_AC_5F_machineDefinition constinArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMIndexForKey (class GGS_u_33__32_ constinArgument0,
                                       class GGS_string constinArgument1,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMModeDefinitionForKey (class GGS_AC_5F_machineDefinition constinArgument0,
                                                class GGS_string constinArgument1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lstring constinArgument0,
                                 class GGS_u_33__32_ & outArgument1,
                                 class GGS_AC_5F_machineDefinition & outArgument2,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_contains (const class GGS_string & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_bool getter_hasKeyAtLevel (const class GGS_string & constinOperand0,
                                               const class GGS_u_33__32_ & constinOperand1
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_keyList (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_stringset getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_levels (LOCATION_ARGS) const ;

  public: class GGS_location getter_locationForKey (const class GGS_string & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_mIndexForKey (const class GGS_string & constinOperand0,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_AC_5F_machineDefinition getter_mModeDefinitionForKey (const class GGS_string & constinOperand0,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_M_5F_modesMap getter_overriddenMap (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_M_5F_modesMap_2E_element_3F_ readSubscript__3F_ (const class GGS_string & in0,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;
//--------------------------------- Friend
  friend class UpEnumerator_M_5F_modesMap ;
  friend class DownEnumerator_M_5F_modesMap ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_M_5F_modesMap ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @M_modesMap.element struct
//--------------------------------------------------------------------------------------------------

class GGS_M_5F_modesMap_2E_element final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_u_33__32_ mProperty_mIndex ;
  public: inline GGS_u_33__32_ readProperty_mIndex (void) const {
    return mProperty_mIndex ;
  }

  public: GGS_AC_5F_machineDefinition mProperty_mModeDefinition ;
  public: inline GGS_AC_5F_machineDefinition readProperty_mModeDefinition (void) const {
    return mProperty_mModeDefinition ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_M_5F_modesMap_2E_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMIndex (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIndex = inValue ;
  }

  public: inline void setter_setMModeDefinition (const GGS_AC_5F_machineDefinition & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mModeDefinition = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_M_5F_modesMap_2E_element (const GGS_lstring & in_lkey,
                                        const GGS_u_33__32_ & in_mIndex,
                                        const GGS_AC_5F_machineDefinition & in_mModeDefinition) ;

//--------------------------------- Copy constructor
  public: GGS_M_5F_modesMap_2E_element (const GGS_M_5F_modesMap_2E_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_M_5F_modesMap_2E_element & operator = (const GGS_M_5F_modesMap_2E_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_M_5F_modesMap_2E_element init_21__21__21_ (const class GGS_lstring & inOperand0,
                                                                const class GGS_u_33__32_ & inOperand1,
                                                                const class GGS_AC_5F_machineDefinition & inOperand2,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_M_5F_modesMap_2E_element ;

//--------------------------------------------------------------------------------------------------
// Phase 1: M_modesMap.element? optional
//--------------------------------------------------------------------------------------------------

class GGS_M_5F_modesMap_2E_element_3F_ : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GGS_M_5F_modesMap_2E_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_M_5F_modesMap_2E_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_M_5F_modesMap_2E_element_3F_ (const GGS_M_5F_modesMap_2E_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_M_5F_modesMap_2E_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_M_5F_modesMap_2E_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: virtual bool isValid (void) const override ;
  
  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_M_5F_modesMap_2E_element_3F_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @Mode struct
//--------------------------------------------------------------------------------------------------

class GGS_Mode final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_u_33__32_ mProperty_mSourceMode ;
  public: inline GGS_u_33__32_ readProperty_mSourceMode (void) const {
    return mProperty_mSourceMode ;
  }

  public: GGS_u_33__32_ mProperty_mTargetMode ;
  public: inline GGS_u_33__32_ readProperty_mTargetMode (void) const {
    return mProperty_mTargetMode ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_Mode (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMSourceMode (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mSourceMode = inValue ;
  }

  public: inline void setter_setMTargetMode (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mTargetMode = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_Mode (const GGS_u_33__32_ & in_mSourceMode,
                    const GGS_u_33__32_ & in_mTargetMode) ;

//--------------------------------- Copy constructor
  public: GGS_Mode (const GGS_Mode & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_Mode & operator = (const GGS_Mode & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_Mode init_21__21_ (const class GGS_u_33__32_ & inOperand0,
                                        const class GGS_u_33__32_ & inOperand1,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_Mode ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [Mode] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_Mode_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_Mode_5D_ (const class GGS__5B_Mode_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_Mode_5D_ (const DownEnumerator__5B_Mode_5D_ &) = delete ;
  private: DownEnumerator__5B_Mode_5D_ & operator = (const DownEnumerator__5B_Mode_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Mode current (LOCATION_ARGS) const ;
  public: class GGS_Mode current_entry (LOCATION_ARGS) const ; // Pour instruction for dans template

//---- Properties
  private: const GenericArray <GGS_Mode> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_Mode_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_Mode_5D_ (const class GGS__5B_Mode_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_Mode_5D_ (const UpEnumerator__5B_Mode_5D_ &) = delete ;
  private: UpEnumerator__5B_Mode_5D_ & operator = (const UpEnumerator__5B_Mode_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_Mode current (LOCATION_ARGS) const ;
  public: class GGS_Mode current_entry (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_Mode> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_Mode_5D_ final : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GenericArray <GGS_Mode> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_Mode_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_Mode_5D_ (const GGS__5B_Mode_5D_ & inSource) ;
  public: GGS__5B_Mode_5D_ & operator = (const GGS__5B_Mode_5D_ & inSource) ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: virtual bool isValid (void) const override { return mIsValid ; }

  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_Mode_5D_ init (Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_Mode_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_Mode & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_Mode_5D_ add_operation (const GGS__5B_Mode_5D_ & inOperand,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_Mode constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_Mode constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_Mode & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_Mode & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_Mode & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_Mode getter_first (Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS_Mode getter_last (Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Mode_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Mode_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_Mode_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                 const class GGS_u_33__32_ & constinOperand1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_Mode readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                             Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_Mode inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;



//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;
//--------------------------------- Friend
  friend class UpEnumerator__5B_Mode_5D_ ;
  friend class DownEnumerator__5B_Mode_5D_ ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS__5B_Mode_5D_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_substractiveModalCompositionComponent reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_substractiveModalCompositionComponent : public GGS_AC_5F_machineDefinition {
//--------------------------------- Default constructor
  public: GGS_C_5F_substractiveModalCompositionComponent (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_substractiveModalCompositionComponent (const class cPtr_C_5F_substractiveModalCompositionComponent * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_M_5F_modesMap readProperty_mModeMap (void) const ;
  public: void setProperty_mModeMap (const GGS_M_5F_modesMap & inValue) ;

  public: class GGS__5B_Mode_5D_ readProperty_mExclusionList (void) const ;
  public: void setProperty_mExclusionList (const GGS__5B_Mode_5D_ & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_substractiveModalCompositionComponent init_21__21_ (const class GGS_M_5F_modesMap & inOperand0,
                                                                              const class GGS__5B_Mode_5D_ & inOperand1,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_substractiveModalCompositionComponent & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_substractiveModalCompositionComponent ;

#include "separateHeaderFor_C_5F_substractiveModalCompositionComponent.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_additiveModalCompositionComponent reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_additiveModalCompositionComponent : public GGS_AC_5F_machineDefinition {
//--------------------------------- Default constructor
  public: GGS_C_5F_additiveModalCompositionComponent (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_additiveModalCompositionComponent (const class cPtr_C_5F_additiveModalCompositionComponent * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_M_5F_modesMap readProperty_mModeMap (void) const ;
  public: void setProperty_mModeMap (const GGS_M_5F_modesMap & inValue) ;

  public: class GGS__5B_Mode_5D_ readProperty_mInclusionList (void) const ;
  public: void setProperty_mInclusionList (const GGS__5B_Mode_5D_ & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_additiveModalCompositionComponent init_21__21_ (const class GGS_M_5F_modesMap & inOperand0,
                                                                          const class GGS__5B_Mode_5D_ & inOperand1,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_additiveModalCompositionComponent & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_additiveModalCompositionComponent ;

#include "separateHeaderFor_C_5F_additiveModalCompositionComponent.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_trans reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_trans : public GGS_AC_5F_machineDefinition {
//--------------------------------- Default constructor
  public: GGS_C_5F_trans (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_trans (const class cPtr_C_5F_trans * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_AC_5F_boolExpression readProperty_mSourceStateExpression (void) const ;
  public: void setProperty_mSourceStateExpression (const GGS_AC_5F_boolExpression & inValue) ;

  public: class GGS_AC_5F_boolExpression readProperty_mTargetStateExpression (void) const ;
  public: void setProperty_mTargetStateExpression (const GGS_AC_5F_boolExpression & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_trans init_21__21_ (const class GGS_AC_5F_boolExpression & inOperand0,
                                              const class GGS_AC_5F_boolExpression & inOperand1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_trans & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_trans ;

#include "separateHeaderFor_C_5F_trans.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_importMachine reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_importMachine : public GGS_AC_5F_machineDefinition {
//--------------------------------- Default constructor
  public: GGS_C_5F_importMachine (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_importMachine (const class cPtr_C_5F_importMachine * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_u_33__32_ readProperty_mIndexOfImportedMachine (void) const ;
  public: void setProperty_mIndexOfImportedMachine (const GGS_u_33__32_ & inValue) ;

  public: class GGS__5B_L_5F_translationVectorElement_5D_ readProperty_mTranslationVector (void) const ;
  public: void setProperty_mTranslationVector (const GGS__5B_L_5F_translationVectorElement_5D_ & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_importMachine init_21__21_ (const class GGS_u_33__32_ & inOperand0,
                                                      const class GGS__5B_L_5F_translationVectorElement_5D_ & inOperand1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_importMachine & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_importMachine ;

#include "separateHeaderFor_C_5F_importMachine.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: [L_statesDefinition] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_L_5F_statesDefinition_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_L_5F_statesDefinition_5D_ (const class GGS__5B_L_5F_statesDefinition_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_L_5F_statesDefinition_5D_ (const DownEnumerator__5B_L_5F_statesDefinition_5D_ &) = delete ;
  private: DownEnumerator__5B_L_5F_statesDefinition_5D_ & operator = (const DownEnumerator__5B_L_5F_statesDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_L_5F_statesDefinition current (LOCATION_ARGS) const ;
  public: class GGS_L_5F_statesDefinition current_entry (LOCATION_ARGS) const ; // Pour instruction for dans template

//---- Properties
  private: const GenericArray <GGS_L_5F_statesDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_L_5F_statesDefinition_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_L_5F_statesDefinition_5D_ (const class GGS__5B_L_5F_statesDefinition_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_L_5F_statesDefinition_5D_ (const UpEnumerator__5B_L_5F_statesDefinition_5D_ &) = delete ;
  private: UpEnumerator__5B_L_5F_statesDefinition_5D_ & operator = (const UpEnumerator__5B_L_5F_statesDefinition_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_L_5F_statesDefinition current (LOCATION_ARGS) const ;
  public: class GGS_L_5F_statesDefinition current_entry (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_L_5F_statesDefinition> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_L_5F_statesDefinition_5D_ final : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GenericArray <GGS_L_5F_statesDefinition> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_L_5F_statesDefinition_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_L_5F_statesDefinition_5D_ (const GGS__5B_L_5F_statesDefinition_5D_ & inSource) ;
  public: GGS__5B_L_5F_statesDefinition_5D_ & operator = (const GGS__5B_L_5F_statesDefinition_5D_ & inSource) ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: virtual bool isValid (void) const override { return mIsValid ; }

  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_L_5F_statesDefinition_5D_ init (Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;
//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_L_5F_statesDefinition_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_L_5F_statesDefinition & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_L_5F_statesDefinition_5D_ add_operation (const GGS__5B_L_5F_statesDefinition_5D_ & inOperand,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_L_5F_statesDefinition constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_L_5F_statesDefinition constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_L_5F_statesDefinition & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_L_5F_statesDefinition & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_L_5F_statesDefinition & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_L_5F_statesDefinition getter_first (Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS_L_5F_statesDefinition getter_last (Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_statesDefinition_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_statesDefinition_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_statesDefinition_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                  const class GGS_u_33__32_ & constinOperand1,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_L_5F_statesDefinition readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_L_5F_statesDefinition inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;



//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;
//--------------------------------- Friend
  friend class UpEnumerator__5B_L_5F_statesDefinition_5D_ ;
  friend class DownEnumerator__5B_L_5F_statesDefinition_5D_ ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS__5B_L_5F_statesDefinition_5D_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [L_stateDefinitionElement] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_L_5F_stateDefinitionElement_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_L_5F_stateDefinitionElement_5D_ (const class GGS__5B_L_5F_stateDefinitionElement_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_L_5F_stateDefinitionElement_5D_ (const DownEnumerator__5B_L_5F_stateDefinitionElement_5D_ &) = delete ;
  private: DownEnumerator__5B_L_5F_stateDefinitionElement_5D_ & operator = (const DownEnumerator__5B_L_5F_stateDefinitionElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_L_5F_stateDefinitionElement current (LOCATION_ARGS) const ;
  public: class GGS_L_5F_stateDefinitionElement current_entry (LOCATION_ARGS) const ; // Pour instruction for dans template

//---- Properties
  private: const GenericArray <GGS_L_5F_stateDefinitionElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_L_5F_stateDefinitionElement_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_L_5F_stateDefinitionElement_5D_ (const class GGS__5B_L_5F_stateDefinitionElement_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_L_5F_stateDefinitionElement_5D_ (const UpEnumerator__5B_L_5F_stateDefinitionElement_5D_ &) = delete ;
  private: UpEnumerator__5B_L_5F_stateDefinitionElement_5D_ & operator = (const UpEnumerator__5B_L_5F_stateDefinitionElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_L_5F_stateDefinitionElement current (LOCATION_ARGS) const ;
  public: class GGS_L_5F_stateDefinitionElement current_entry (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_L_5F_stateDefinitionElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_L_5F_stateDefinitionElement_5D_ final : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GenericArray <GGS_L_5F_stateDefinitionElement> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_L_5F_stateDefinitionElement_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_L_5F_stateDefinitionElement_5D_ (const GGS__5B_L_5F_stateDefinitionElement_5D_ & inSource) ;
  public: GGS__5B_L_5F_stateDefinitionElement_5D_ & operator = (const GGS__5B_L_5F_stateDefinitionElement_5D_ & inSource) ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: virtual bool isValid (void) const override { return mIsValid ; }

  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_L_5F_stateDefinitionElement_5D_ init (Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;
//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_L_5F_stateDefinitionElement_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_L_5F_stateDefinitionElement & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_L_5F_stateDefinitionElement_5D_ add_operation (const GGS__5B_L_5F_stateDefinitionElement_5D_ & inOperand,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_L_5F_stateDefinitionElement constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_L_5F_stateDefinitionElement constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_L_5F_stateDefinitionElement & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_L_5F_stateDefinitionElement & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_L_5F_stateDefinitionElement & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_L_5F_stateDefinitionElement getter_first (Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS_L_5F_stateDefinitionElement getter_last (Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_stateDefinitionElement_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_stateDefinitionElement_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_stateDefinitionElement_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                        const class GGS_u_33__32_ & constinOperand1,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_L_5F_stateDefinitionElement readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_L_5F_stateDefinitionElement inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;



//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;
//--------------------------------- Friend
  friend class UpEnumerator__5B_L_5F_stateDefinitionElement_5D_ ;
  friend class DownEnumerator__5B_L_5F_stateDefinitionElement_5D_ ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS__5B_L_5F_stateDefinitionElement_5D_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_explicitAutomatonDefinition reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_explicitAutomatonDefinition : public GGS_AC_5F_machineDefinition {
//--------------------------------- Default constructor
  public: GGS_C_5F_explicitAutomatonDefinition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_explicitAutomatonDefinition (const class cPtr_C_5F_explicitAutomatonDefinition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_M_5F_stateMap readProperty_mStatesMap (void) const ;
  public: void setProperty_mStatesMap (const GGS_M_5F_stateMap & inValue) ;

  public: class GGS__5B_L_5F_statesDefinition_5D_ readProperty_mInitialStatesDefinitionList (void) const ;
  public: void setProperty_mInitialStatesDefinitionList (const GGS__5B_L_5F_statesDefinition_5D_ & inValue) ;

  public: class GGS__5B_L_5F_statesDefinition_5D_ readProperty_mTerminalStatesDefinitionList (void) const ;
  public: void setProperty_mTerminalStatesDefinitionList (const GGS__5B_L_5F_statesDefinition_5D_ & inValue) ;

  public: class GGS__5B_L_5F_stateDefinitionElement_5D_ readProperty_mStateDefinitionList (void) const ;
  public: void setProperty_mStateDefinitionList (const GGS__5B_L_5F_stateDefinitionElement_5D_ & inValue) ;

  public: class GGS_location readProperty_mEndOfDefinition (void) const ;
  public: void setProperty_mEndOfDefinition (const GGS_location & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_explicitAutomatonDefinition init_21__21__21__21__21_ (const class GGS_M_5F_stateMap & inOperand0,
                                                                                const class GGS__5B_L_5F_statesDefinition_5D_ & inOperand1,
                                                                                const class GGS__5B_L_5F_statesDefinition_5D_ & inOperand2,
                                                                                const class GGS__5B_L_5F_stateDefinitionElement_5D_ & inOperand3,
                                                                                const class GGS_location & inOperand4,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_explicitAutomatonDefinition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_explicitAutomatonDefinition ;

#include "separateHeaderFor_C_5F_explicitAutomatonDefinition.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_boolToSeqExpression reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_boolToSeqExpression : public GGS_AC_5F_machineDefinition {
//--------------------------------- Default constructor
  public: GGS_C_5F_boolToSeqExpression (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_boolToSeqExpression (const class cPtr_C_5F_boolToSeqExpression * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_AC_5F_boolExpression readProperty_mExpression (void) const ;
  public: void setProperty_mExpression (const GGS_AC_5F_boolExpression & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_boolToSeqExpression init_21_ (const class GGS_AC_5F_boolExpression & inOperand0,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_boolToSeqExpression & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_boolToSeqExpression ;

#include "separateHeaderFor_C_5F_boolToSeqExpression.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_existsDefinition reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_existsDefinition : public GGS_AC_5F_machineDefinition {
//--------------------------------- Default constructor
  public: GGS_C_5F_existsDefinition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_existsDefinition (const class cPtr_C_5F_existsDefinition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_u_33__32_ readProperty_mPreviousVariableCount (void) const ;
  public: void setProperty_mPreviousVariableCount (const GGS_u_33__32_ & inValue) ;

  public: class GGS_u_33__32_ readProperty_mTotalVariableCount (void) const ;
  public: void setProperty_mTotalVariableCount (const GGS_u_33__32_ & inValue) ;

  public: class GGS_AC_5F_machineDefinition readProperty_mOperand (void) const ;
  public: void setProperty_mOperand (const GGS_AC_5F_machineDefinition & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_existsDefinition init_21__21__21_ (const class GGS_u_33__32_ & inOperand0,
                                                             const class GGS_u_33__32_ & inOperand1,
                                                             const class GGS_AC_5F_machineDefinition & inOperand2,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_existsDefinition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_existsDefinition ;

#include "separateHeaderFor_C_5F_existsDefinition.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_forallDefinition reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_forallDefinition : public GGS_AC_5F_machineDefinition {
//--------------------------------- Default constructor
  public: GGS_C_5F_forallDefinition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_forallDefinition (const class cPtr_C_5F_forallDefinition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_u_33__32_ readProperty_mPreviousVariableCount (void) const ;
  public: void setProperty_mPreviousVariableCount (const GGS_u_33__32_ & inValue) ;

  public: class GGS_u_33__32_ readProperty_mTotalVariableCount (void) const ;
  public: void setProperty_mTotalVariableCount (const GGS_u_33__32_ & inValue) ;

  public: class GGS_AC_5F_machineDefinition readProperty_mOperand (void) const ;
  public: void setProperty_mOperand (const GGS_AC_5F_machineDefinition & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_forallDefinition init_21__21__21_ (const class GGS_u_33__32_ & inOperand0,
                                                             const class GGS_u_33__32_ & inOperand1,
                                                             const class GGS_AC_5F_machineDefinition & inOperand2,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_forallDefinition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_forallDefinition ;

#include "separateHeaderFor_C_5F_forallDefinition.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_parallelComposition reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_parallelComposition : public GGS_AC_5F_machineDefinition {
//--------------------------------- Default constructor
  public: GGS_C_5F_parallelComposition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_parallelComposition (const class cPtr_C_5F_parallelComposition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_AC_5F_machineDefinition readProperty_mLeftOperand (void) const ;
  public: void setProperty_mLeftOperand (const GGS_AC_5F_machineDefinition & inValue) ;

  public: class GGS_AC_5F_machineDefinition readProperty_mRightOperand (void) const ;
  public: void setProperty_mRightOperand (const GGS_AC_5F_machineDefinition & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_parallelComposition init_21__21_ (const class GGS_AC_5F_machineDefinition & inOperand0,
                                                            const class GGS_AC_5F_machineDefinition & inOperand1,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_parallelComposition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_parallelComposition ;

#include "separateHeaderFor_C_5F_parallelComposition.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_orComposition reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_orComposition : public GGS_AC_5F_machineDefinition {
//--------------------------------- Default constructor
  public: GGS_C_5F_orComposition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_orComposition (const class cPtr_C_5F_orComposition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_AC_5F_machineDefinition readProperty_mLeftOperand (void) const ;
  public: void setProperty_mLeftOperand (const GGS_AC_5F_machineDefinition & inValue) ;

  public: class GGS_AC_5F_machineDefinition readProperty_mRightOperand (void) const ;
  public: void setProperty_mRightOperand (const GGS_AC_5F_machineDefinition & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_orComposition init_21__21_ (const class GGS_AC_5F_machineDefinition & inOperand0,
                                                      const class GGS_AC_5F_machineDefinition & inOperand1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_orComposition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_orComposition ;

#include "separateHeaderFor_C_5F_orComposition.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_strongModalComposition reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_strongModalComposition : public GGS_AC_5F_machineDefinition {
//--------------------------------- Default constructor
  public: GGS_C_5F_strongModalComposition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_strongModalComposition (const class cPtr_C_5F_strongModalComposition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_AC_5F_machineDefinition readProperty_mLeftOperand (void) const ;
  public: void setProperty_mLeftOperand (const GGS_AC_5F_machineDefinition & inValue) ;

  public: class GGS_location readProperty_mErrorLocation (void) const ;
  public: void setProperty_mErrorLocation (const GGS_location & inValue) ;

  public: class GGS_AC_5F_machineDefinition readProperty_mRightOperand (void) const ;
  public: void setProperty_mRightOperand (const GGS_AC_5F_machineDefinition & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_strongModalComposition init_21__21__21_ (const class GGS_AC_5F_machineDefinition & inOperand0,
                                                                   const class GGS_location & inOperand1,
                                                                   const class GGS_AC_5F_machineDefinition & inOperand2,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_strongModalComposition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_strongModalComposition ;

#include "separateHeaderFor_C_5F_strongModalComposition.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_weakModalComposition reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_weakModalComposition : public GGS_AC_5F_machineDefinition {
//--------------------------------- Default constructor
  public: GGS_C_5F_weakModalComposition (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_weakModalComposition (const class cPtr_C_5F_weakModalComposition * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_AC_5F_machineDefinition readProperty_mLeftOperand (void) const ;
  public: void setProperty_mLeftOperand (const GGS_AC_5F_machineDefinition & inValue) ;

  public: class GGS_location readProperty_mErrorLocation (void) const ;
  public: void setProperty_mErrorLocation (const GGS_location & inValue) ;

  public: class GGS_AC_5F_machineDefinition readProperty_mRightOperand (void) const ;
  public: void setProperty_mRightOperand (const GGS_AC_5F_machineDefinition & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_weakModalComposition init_21__21__21_ (const class GGS_AC_5F_machineDefinition & inOperand0,
                                                                 const class GGS_location & inOperand1,
                                                                 const class GGS_AC_5F_machineDefinition & inOperand2,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_weakModalComposition & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_weakModalComposition ;

#include "separateHeaderFor_C_5F_weakModalComposition.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_fullSaturationOperation reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_fullSaturationOperation : public GGS_AC_5F_machineDefinition {
//--------------------------------- Default constructor
  public: GGS_C_5F_fullSaturationOperation (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_fullSaturationOperation (const class cPtr_C_5F_fullSaturationOperation * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_AC_5F_machineDefinition readProperty_mOperand (void) const ;
  public: void setProperty_mOperand (const GGS_AC_5F_machineDefinition & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_fullSaturationOperation init_21_ (const class GGS_AC_5F_machineDefinition & inOperand0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_fullSaturationOperation & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_fullSaturationOperation ;

#include "separateHeaderFor_C_5F_fullSaturationOperation.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_complementationOperation reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_complementationOperation : public GGS_AC_5F_machineDefinition {
//--------------------------------- Default constructor
  public: GGS_C_5F_complementationOperation (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_complementationOperation (const class cPtr_C_5F_complementationOperation * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_AC_5F_machineDefinition readProperty_mOperand (void) const ;
  public: void setProperty_mOperand (const GGS_AC_5F_machineDefinition & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_complementationOperation init_21_ (const class GGS_AC_5F_machineDefinition & inOperand0,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_complementationOperation & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_complementationOperation ;

#include "separateHeaderFor_C_5F_complementationOperation.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_suppressTerminalStatesOperation reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_suppressTerminalStatesOperation : public GGS_AC_5F_machineDefinition {
//--------------------------------- Default constructor
  public: GGS_C_5F_suppressTerminalStatesOperation (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_suppressTerminalStatesOperation (const class cPtr_C_5F_suppressTerminalStatesOperation * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_AC_5F_machineDefinition readProperty_mOperand (void) const ;
  public: void setProperty_mOperand (const GGS_AC_5F_machineDefinition & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_suppressTerminalStatesOperation init_21_ (const class GGS_AC_5F_machineDefinition & inOperand0,
                                                                    Compiler * inCompiler
                                                                    COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_suppressTerminalStatesOperation & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_suppressTerminalStatesOperation ;

#include "separateHeaderFor_C_5F_suppressTerminalStatesOperation.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_suppressInitialStatesOperation reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_suppressInitialStatesOperation : public GGS_AC_5F_machineDefinition {
//--------------------------------- Default constructor
  public: GGS_C_5F_suppressInitialStatesOperation (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_suppressInitialStatesOperation (const class cPtr_C_5F_suppressInitialStatesOperation * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_AC_5F_machineDefinition readProperty_mOperand (void) const ;
  public: void setProperty_mOperand (const GGS_AC_5F_machineDefinition & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_suppressInitialStatesOperation init_21_ (const class GGS_AC_5F_machineDefinition & inOperand0,
                                                                   Compiler * inCompiler
                                                                   COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_suppressInitialStatesOperation & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_suppressInitialStatesOperation ;

#include "separateHeaderFor_C_5F_suppressInitialStatesOperation.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @AC_5F_job reference class
//--------------------------------------------------------------------------------------------------

class GGS_AC_5F_job : public AC_GALGAS_reference_class {
//--------------------------------- Default constructor
  public: GGS_AC_5F_job (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_AC_5F_job (const class cPtr_AC_5F_job * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_AC_5F_job init (Compiler * inCompiler
                                     COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_AC_5F_job & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_AC_5F_job ;

#include "separateHeaderFor_AC_5F_job.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_machineDisplayStates reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_machineDisplayStates : public GGS_AC_5F_job {
//--------------------------------- Default constructor
  public: GGS_C_5F_machineDisplayStates (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_machineDisplayStates (const class cPtr_C_5F_machineDisplayStates * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_u_33__32_ readProperty_mMachineIndex (void) const ;
  public: void setProperty_mMachineIndex (const GGS_u_33__32_ & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_machineDisplayStates init_21_ (const class GGS_u_33__32_ & inOperand0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_machineDisplayStates & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_machineDisplayStates ;

#include "separateHeaderFor_C_5F_machineDisplayStates.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_machineDisplayInitialStates reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_machineDisplayInitialStates : public GGS_AC_5F_job {
//--------------------------------- Default constructor
  public: GGS_C_5F_machineDisplayInitialStates (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_machineDisplayInitialStates (const class cPtr_C_5F_machineDisplayInitialStates * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_u_33__32_ readProperty_mMachineIndex (void) const ;
  public: void setProperty_mMachineIndex (const GGS_u_33__32_ & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_machineDisplayInitialStates init_21_ (const class GGS_u_33__32_ & inOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_machineDisplayInitialStates & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_machineDisplayInitialStates ;

#include "separateHeaderFor_C_5F_machineDisplayInitialStates.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_machineDisplayTerminalStates reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_machineDisplayTerminalStates : public GGS_AC_5F_job {
//--------------------------------- Default constructor
  public: GGS_C_5F_machineDisplayTerminalStates (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_machineDisplayTerminalStates (const class cPtr_C_5F_machineDisplayTerminalStates * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_u_33__32_ readProperty_mMachineIndex (void) const ;
  public: void setProperty_mMachineIndex (const GGS_u_33__32_ & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_machineDisplayTerminalStates init_21_ (const class GGS_u_33__32_ & inOperand0,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_machineDisplayTerminalStates & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_machineDisplayTerminalStates ;

#include "separateHeaderFor_C_5F_machineDisplayTerminalStates.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_machineDisplayTransitions reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_machineDisplayTransitions : public GGS_AC_5F_job {
//--------------------------------- Default constructor
  public: GGS_C_5F_machineDisplayTransitions (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_machineDisplayTransitions (const class cPtr_C_5F_machineDisplayTransitions * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_u_33__32_ readProperty_mMachineIndex (void) const ;
  public: void setProperty_mMachineIndex (const GGS_u_33__32_ & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_machineDisplayTransitions init_21_ (const class GGS_u_33__32_ & inOperand0,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_machineDisplayTransitions & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_machineDisplayTransitions ;

#include "separateHeaderFor_C_5F_machineDisplayTransitions.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_machineCheck reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_machineCheck : public GGS_AC_5F_job {
//--------------------------------- Default constructor
  public: GGS_C_5F_machineCheck (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_machineCheck (const class cPtr_C_5F_machineCheck * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_u_33__32_ readProperty_mMachineIndex (void) const ;
  public: void setProperty_mMachineIndex (const GGS_u_33__32_ & inValue) ;

  public: class GGS_bool readProperty_mCheckMachineIsBoolean (void) const ;
  public: void setProperty_mCheckMachineIsBoolean (const GGS_bool & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_machineCheck init_21__21_ (const class GGS_u_33__32_ & inOperand0,
                                                     const class GGS_bool & inOperand1,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_machineCheck & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_machineCheck ;

#include "separateHeaderFor_C_5F_machineCheck.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_machineCheckIdentical reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_machineCheckIdentical : public GGS_AC_5F_job {
//--------------------------------- Default constructor
  public: GGS_C_5F_machineCheckIdentical (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_machineCheckIdentical (const class cPtr_C_5F_machineCheckIdentical * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_u_33__32_ readProperty_mMachineIndex_31_ (void) const ;
  public: void setProperty_mMachineIndex_31_ (const GGS_u_33__32_ & inValue) ;

  public: class GGS_u_33__32_ readProperty_mMachineIndex_32_ (void) const ;
  public: void setProperty_mMachineIndex_32_ (const GGS_u_33__32_ & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_machineCheckIdentical init_21__21_ (const class GGS_u_33__32_ & inOperand0,
                                                              const class GGS_u_33__32_ & inOperand1,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_machineCheckIdentical & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_machineCheckIdentical ;

#include "separateHeaderFor_C_5F_machineCheckIdentical.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_machineComponent reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_machineComponent : public GGS_AC_5F_job {
//--------------------------------- Default constructor
  public: GGS_C_5F_machineComponent (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_machineComponent (const class cPtr_C_5F_machineComponent * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lstring readProperty_mMachineName (void) const ;
  public: void setProperty_mMachineName (const GGS_lstring & inValue) ;

  public: class GGS_u_33__32_ readProperty_mMachineIndex (void) const ;
  public: void setProperty_mMachineIndex (const GGS_u_33__32_ & inValue) ;

  public: class GGS_u_33__32_ readProperty_mInputVariableCount (void) const ;
  public: void setProperty_mInputVariableCount (const GGS_u_33__32_ & inValue) ;

  public: class GGS_u_33__32_ readProperty_mInputAndInternalVariableCount (void) const ;
  public: void setProperty_mInputAndInternalVariableCount (const GGS_u_33__32_ & inValue) ;

  public: class GGS_M_5F_variablesMap readProperty_mVariablesMap (void) const ;
  public: void setProperty_mVariablesMap (const GGS_M_5F_variablesMap & inValue) ;

  public: class GGS__5B_string_5D_ readProperty_mNameList (void) const ;
  public: void setProperty_mNameList (const GGS__5B_string_5D_ & inValue) ;

  public: class GGS_AC_5F_machineDefinition readProperty_mDefinition (void) const ;
  public: void setProperty_mDefinition (const GGS_AC_5F_machineDefinition & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_machineComponent init_21__21__21__21__21__21__21_ (const class GGS_lstring & inOperand0,
                                                                             const class GGS_u_33__32_ & inOperand1,
                                                                             const class GGS_u_33__32_ & inOperand2,
                                                                             const class GGS_u_33__32_ & inOperand3,
                                                                             const class GGS_M_5F_variablesMap & inOperand4,
                                                                             const class GGS__5B_string_5D_ & inOperand5,
                                                                             const class GGS_AC_5F_machineDefinition & inOperand6,
                                                                             Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_machineComponent & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_machineComponent ;

#include "separateHeaderFor_C_5F_machineComponent.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_machineDefinedByAdditiveModalComp reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_machineDefinedByAdditiveModalComp : public GGS_AC_5F_job {
//--------------------------------- Default constructor
  public: GGS_C_5F_machineDefinedByAdditiveModalComp (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_machineDefinedByAdditiveModalComp (const class cPtr_C_5F_machineDefinedByAdditiveModalComp * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lstring readProperty_mMachineName (void) const ;
  public: void setProperty_mMachineName (const GGS_lstring & inValue) ;

  public: class GGS_u_33__32_ readProperty_mMachineIndex (void) const ;
  public: void setProperty_mMachineIndex (const GGS_u_33__32_ & inValue) ;

  public: class GGS_u_33__32_ readProperty_mInputVariableCount (void) const ;
  public: void setProperty_mInputVariableCount (const GGS_u_33__32_ & inValue) ;

  public: class GGS_u_33__32_ readProperty_mInputAndInternalVariableCount (void) const ;
  public: void setProperty_mInputAndInternalVariableCount (const GGS_u_33__32_ & inValue) ;

  public: class GGS_M_5F_variablesMap readProperty_mVariablesMap (void) const ;
  public: void setProperty_mVariablesMap (const GGS_M_5F_variablesMap & inValue) ;

  public: class GGS_M_5F_modesMap readProperty_mModeMap (void) const ;
  public: void setProperty_mModeMap (const GGS_M_5F_modesMap & inValue) ;

  public: class GGS__5B_Mode_5D_ readProperty_mInclusionList (void) const ;
  public: void setProperty_mInclusionList (const GGS__5B_Mode_5D_ & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_machineDefinedByAdditiveModalComp init_21__21__21__21__21__21__21_ (const class GGS_lstring & inOperand0,
                                                                                              const class GGS_u_33__32_ & inOperand1,
                                                                                              const class GGS_u_33__32_ & inOperand2,
                                                                                              const class GGS_u_33__32_ & inOperand3,
                                                                                              const class GGS_M_5F_variablesMap & inOperand4,
                                                                                              const class GGS_M_5F_modesMap & inOperand5,
                                                                                              const class GGS__5B_Mode_5D_ & inOperand6,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_machineDefinedByAdditiveModalComp & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_machineDefinedByAdditiveModalComp ;

#include "separateHeaderFor_C_5F_machineDefinedByAdditiveModalComp.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_machineDefinedBySubstractiveModalComp reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_machineDefinedBySubstractiveModalComp : public GGS_AC_5F_job {
//--------------------------------- Default constructor
  public: GGS_C_5F_machineDefinedBySubstractiveModalComp (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_machineDefinedBySubstractiveModalComp (const class cPtr_C_5F_machineDefinedBySubstractiveModalComp * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_lstring readProperty_mMachineName (void) const ;
  public: void setProperty_mMachineName (const GGS_lstring & inValue) ;

  public: class GGS_u_33__32_ readProperty_mMachineIndex (void) const ;
  public: void setProperty_mMachineIndex (const GGS_u_33__32_ & inValue) ;

  public: class GGS_u_33__32_ readProperty_mInputVariableCount (void) const ;
  public: void setProperty_mInputVariableCount (const GGS_u_33__32_ & inValue) ;

  public: class GGS_u_33__32_ readProperty_mInputAndInternalVariableCount (void) const ;
  public: void setProperty_mInputAndInternalVariableCount (const GGS_u_33__32_ & inValue) ;

  public: class GGS_M_5F_variablesMap readProperty_mVariablesMap (void) const ;
  public: void setProperty_mVariablesMap (const GGS_M_5F_variablesMap & inValue) ;

  public: class GGS_M_5F_modesMap readProperty_mModeMap (void) const ;
  public: void setProperty_mModeMap (const GGS_M_5F_modesMap & inValue) ;

  public: class GGS__5B_Mode_5D_ readProperty_mExclusionList (void) const ;
  public: void setProperty_mExclusionList (const GGS__5B_Mode_5D_ & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_machineDefinedBySubstractiveModalComp init_21__21__21__21__21__21__21_ (const class GGS_lstring & inOperand0,
                                                                                                  const class GGS_u_33__32_ & inOperand1,
                                                                                                  const class GGS_u_33__32_ & inOperand2,
                                                                                                  const class GGS_u_33__32_ & inOperand3,
                                                                                                  const class GGS_M_5F_variablesMap & inOperand4,
                                                                                                  const class GGS_M_5F_modesMap & inOperand5,
                                                                                                  const class GGS__5B_Mode_5D_ & inOperand6,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_machineDefinedBySubstractiveModalComp & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_machineDefinedBySubstractiveModalComp ;

#include "separateHeaderFor_C_5F_machineDefinedBySubstractiveModalComp.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @L_inputConfigurationForScenarioElement struct
//--------------------------------------------------------------------------------------------------

class GGS_L_5F_inputConfigurationForScenarioElement final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_lu_33__32_ mProperty_mInputValue ;
  public: inline GGS_lu_33__32_ readProperty_mInputValue (void) const {
    return mProperty_mInputValue ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_L_5F_inputConfigurationForScenarioElement (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMInputValue (const GGS_lu_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInputValue = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_L_5F_inputConfigurationForScenarioElement (const GGS_lu_33__32_ & in_mInputValue) ;

//--------------------------------- Copy constructor
  public: GGS_L_5F_inputConfigurationForScenarioElement (const GGS_L_5F_inputConfigurationForScenarioElement & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_L_5F_inputConfigurationForScenarioElement & operator = (const GGS_L_5F_inputConfigurationForScenarioElement & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_L_5F_inputConfigurationForScenarioElement init_21_ (const class GGS_lu_33__32_ & inOperand0,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) ;
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_L_5F_inputConfigurationForScenarioElement ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [L_inputConfigurationForScenarioElement] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_L_5F_inputConfigurationForScenarioElement_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_L_5F_inputConfigurationForScenarioElement_5D_ (const class GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_L_5F_inputConfigurationForScenarioElement_5D_ (const DownEnumerator__5B_L_5F_inputConfigurationForScenarioElement_5D_ &) = delete ;
  private: DownEnumerator__5B_L_5F_inputConfigurationForScenarioElement_5D_ & operator = (const DownEnumerator__5B_L_5F_inputConfigurationForScenarioElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_L_5F_inputConfigurationForScenarioElement current (LOCATION_ARGS) const ;
  public: class GGS_L_5F_inputConfigurationForScenarioElement current_entry (LOCATION_ARGS) const ; // Pour instruction for dans template

//---- Properties
  private: const GenericArray <GGS_L_5F_inputConfigurationForScenarioElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_L_5F_inputConfigurationForScenarioElement_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_L_5F_inputConfigurationForScenarioElement_5D_ (const class GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_L_5F_inputConfigurationForScenarioElement_5D_ (const UpEnumerator__5B_L_5F_inputConfigurationForScenarioElement_5D_ &) = delete ;
  private: UpEnumerator__5B_L_5F_inputConfigurationForScenarioElement_5D_ & operator = (const UpEnumerator__5B_L_5F_inputConfigurationForScenarioElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_L_5F_inputConfigurationForScenarioElement current (LOCATION_ARGS) const ;
  public: class GGS_L_5F_inputConfigurationForScenarioElement current_entry (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_L_5F_inputConfigurationForScenarioElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ final : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GenericArray <GGS_L_5F_inputConfigurationForScenarioElement> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ (const GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ & inSource) ;
  public: GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ & operator = (const GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ & inSource) ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: virtual bool isValid (void) const override { return mIsValid ; }

  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ init (Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) ;
//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_L_5F_inputConfigurationForScenarioElement & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ add_operation (const GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ & inOperand,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_L_5F_inputConfigurationForScenarioElement constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_L_5F_inputConfigurationForScenarioElement constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_L_5F_inputConfigurationForScenarioElement & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_L_5F_inputConfigurationForScenarioElement & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_L_5F_inputConfigurationForScenarioElement & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_L_5F_inputConfigurationForScenarioElement getter_first (Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_L_5F_inputConfigurationForScenarioElement getter_last (Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                                      const class GGS_u_33__32_ & constinOperand1,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_L_5F_inputConfigurationForScenarioElement readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_L_5F_inputConfigurationForScenarioElement inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;



//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;
//--------------------------------- Friend
  friend class UpEnumerator__5B_L_5F_inputConfigurationForScenarioElement_5D_ ;
  friend class DownEnumerator__5B_L_5F_inputConfigurationForScenarioElement_5D_ ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS__5B_L_5F_inputConfigurationForScenarioElement_5D_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @L_inputScenarioElement struct
//--------------------------------------------------------------------------------------------------

class GGS_L_5F_inputScenarioElement final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ mProperty_mInputConfiguration ;
  public: inline GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ readProperty_mInputConfiguration (void) const {
    return mProperty_mInputConfiguration ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_L_5F_inputScenarioElement (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMInputConfiguration (const GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInputConfiguration = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_L_5F_inputScenarioElement (const GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ & in_mInputConfiguration) ;

//--------------------------------- Copy constructor
  public: GGS_L_5F_inputScenarioElement (const GGS_L_5F_inputScenarioElement & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_L_5F_inputScenarioElement & operator = (const GGS_L_5F_inputScenarioElement & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_L_5F_inputScenarioElement init_21_ (const class GGS__5B_L_5F_inputConfigurationForScenarioElement_5D_ & inOperand0,
                                                         Compiler * inCompiler
                                                         COMMA_LOCATION_ARGS) ;
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_L_5F_inputScenarioElement ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [L_inputScenarioElement] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_L_5F_inputScenarioElement_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_L_5F_inputScenarioElement_5D_ (const class GGS__5B_L_5F_inputScenarioElement_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_L_5F_inputScenarioElement_5D_ (const DownEnumerator__5B_L_5F_inputScenarioElement_5D_ &) = delete ;
  private: DownEnumerator__5B_L_5F_inputScenarioElement_5D_ & operator = (const DownEnumerator__5B_L_5F_inputScenarioElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_L_5F_inputScenarioElement current (LOCATION_ARGS) const ;
  public: class GGS_L_5F_inputScenarioElement current_entry (LOCATION_ARGS) const ; // Pour instruction for dans template

//---- Properties
  private: const GenericArray <GGS_L_5F_inputScenarioElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_L_5F_inputScenarioElement_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_L_5F_inputScenarioElement_5D_ (const class GGS__5B_L_5F_inputScenarioElement_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_L_5F_inputScenarioElement_5D_ (const UpEnumerator__5B_L_5F_inputScenarioElement_5D_ &) = delete ;
  private: UpEnumerator__5B_L_5F_inputScenarioElement_5D_ & operator = (const UpEnumerator__5B_L_5F_inputScenarioElement_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_L_5F_inputScenarioElement current (LOCATION_ARGS) const ;
  public: class GGS_L_5F_inputScenarioElement current_entry (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_L_5F_inputScenarioElement> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_L_5F_inputScenarioElement_5D_ final : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GenericArray <GGS_L_5F_inputScenarioElement> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_L_5F_inputScenarioElement_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_L_5F_inputScenarioElement_5D_ (const GGS__5B_L_5F_inputScenarioElement_5D_ & inSource) ;
  public: GGS__5B_L_5F_inputScenarioElement_5D_ & operator = (const GGS__5B_L_5F_inputScenarioElement_5D_ & inSource) ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: virtual bool isValid (void) const override { return mIsValid ; }

  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_L_5F_inputScenarioElement_5D_ init (Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) ;
//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_L_5F_inputScenarioElement_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_L_5F_inputScenarioElement & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_L_5F_inputScenarioElement_5D_ add_operation (const GGS__5B_L_5F_inputScenarioElement_5D_ & inOperand,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_L_5F_inputScenarioElement constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_L_5F_inputScenarioElement constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_L_5F_inputScenarioElement & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_L_5F_inputScenarioElement & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_L_5F_inputScenarioElement & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_L_5F_inputScenarioElement getter_first (Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_L_5F_inputScenarioElement getter_last (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_inputScenarioElement_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_inputScenarioElement_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_inputScenarioElement_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                                      const class GGS_u_33__32_ & constinOperand1,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_L_5F_inputScenarioElement readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_L_5F_inputScenarioElement inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;



//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;
//--------------------------------- Friend
  friend class UpEnumerator__5B_L_5F_inputScenarioElement_5D_ ;
  friend class DownEnumerator__5B_L_5F_inputScenarioElement_5D_ ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS__5B_L_5F_inputScenarioElement_5D_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @L_scenario struct
//--------------------------------------------------------------------------------------------------

class GGS_L_5F_scenario final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_lstring mProperty_mScenarioTitle ;
  public: inline GGS_lstring readProperty_mScenarioTitle (void) const {
    return mProperty_mScenarioTitle ;
  }

  public: GGS__5B_L_5F_inputScenarioElement_5D_ mProperty_mInputScenario ;
  public: inline GGS__5B_L_5F_inputScenarioElement_5D_ readProperty_mInputScenario (void) const {
    return mProperty_mInputScenario ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_L_5F_scenario (void) ;

//--------------------------------- Property setters
  public: inline void setter_setMScenarioTitle (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mScenarioTitle = inValue ;
  }

  public: inline void setter_setMInputScenario (const GGS__5B_L_5F_inputScenarioElement_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInputScenario = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_L_5F_scenario (const GGS_lstring & in_mScenarioTitle,
                             const GGS__5B_L_5F_inputScenarioElement_5D_ & in_mInputScenario) ;

//--------------------------------- Copy constructor
  public: GGS_L_5F_scenario (const GGS_L_5F_scenario & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_L_5F_scenario & operator = (const GGS_L_5F_scenario & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_L_5F_scenario init_21__21_ (const class GGS_lstring & inOperand0,
                                                 const class GGS__5B_L_5F_inputScenarioElement_5D_ & inOperand1,
                                                 Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_L_5F_scenario ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [L_scenario] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_L_5F_scenario_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_L_5F_scenario_5D_ (const class GGS__5B_L_5F_scenario_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_L_5F_scenario_5D_ (const DownEnumerator__5B_L_5F_scenario_5D_ &) = delete ;
  private: DownEnumerator__5B_L_5F_scenario_5D_ & operator = (const DownEnumerator__5B_L_5F_scenario_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_L_5F_scenario current (LOCATION_ARGS) const ;
  public: class GGS_L_5F_scenario current_entry (LOCATION_ARGS) const ; // Pour instruction for dans template

//---- Properties
  private: const GenericArray <GGS_L_5F_scenario> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_L_5F_scenario_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_L_5F_scenario_5D_ (const class GGS__5B_L_5F_scenario_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_L_5F_scenario_5D_ (const UpEnumerator__5B_L_5F_scenario_5D_ &) = delete ;
  private: UpEnumerator__5B_L_5F_scenario_5D_ & operator = (const UpEnumerator__5B_L_5F_scenario_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_L_5F_scenario current (LOCATION_ARGS) const ;
  public: class GGS_L_5F_scenario current_entry (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_L_5F_scenario> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_L_5F_scenario_5D_ final : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GenericArray <GGS_L_5F_scenario> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_L_5F_scenario_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_L_5F_scenario_5D_ (const GGS__5B_L_5F_scenario_5D_ & inSource) ;
  public: GGS__5B_L_5F_scenario_5D_ & operator = (const GGS__5B_L_5F_scenario_5D_ & inSource) ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: virtual bool isValid (void) const override { return mIsValid ; }

  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_L_5F_scenario_5D_ init (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) ;
//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_L_5F_scenario_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_L_5F_scenario & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_L_5F_scenario_5D_ add_operation (const GGS__5B_L_5F_scenario_5D_ & inOperand,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_L_5F_scenario constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_L_5F_scenario constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_L_5F_scenario & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_L_5F_scenario & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_L_5F_scenario & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_L_5F_scenario getter_first (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS_L_5F_scenario getter_last (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_scenario_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_scenario_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_L_5F_scenario_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                          const class GGS_u_33__32_ & constinOperand1,
                                                          Compiler * inCompiler
                                                          COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_L_5F_scenario readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_L_5F_scenario inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;



//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;
//--------------------------------- Friend
  friend class UpEnumerator__5B_L_5F_scenario_5D_ ;
  friend class DownEnumerator__5B_L_5F_scenario_5D_ ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS__5B_L_5F_scenario_5D_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @C_5F_scenarioComponent reference class
//--------------------------------------------------------------------------------------------------

class GGS_C_5F_scenarioComponent : public GGS_AC_5F_job {
//--------------------------------- Default constructor
  public: GGS_C_5F_scenarioComponent (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_C_5F_scenarioComponent (const class cPtr_C_5F_scenarioComponent * inSourcePtr) ;

//--------------------------------- Property access
  public: class GGS_u_33__32_ readProperty_mMachineIndex (void) const ;
  public: void setProperty_mMachineIndex (const GGS_u_33__32_ & inValue) ;

  public: class GGS_u_33__32_ readProperty_mInputVariableCount (void) const ;
  public: void setProperty_mInputVariableCount (const GGS_u_33__32_ & inValue) ;

  public: class GGS_u_33__32_ readProperty_mInputAndInternalVariableCount (void) const ;
  public: void setProperty_mInputAndInternalVariableCount (const GGS_u_33__32_ & inValue) ;

  public: class GGS_M_5F_variablesMap readProperty_mVariablesMap (void) const ;
  public: void setProperty_mVariablesMap (const GGS_M_5F_variablesMap & inValue) ;

  public: class GGS__5B_L_5F_scenario_5D_ readProperty_mScenarioList (void) const ;
  public: void setProperty_mScenarioList (const GGS__5B_L_5F_scenario_5D_ & inValue) ;



//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_C_5F_scenarioComponent init_21__21__21__21__21_ (const class GGS_u_33__32_ & inOperand0,
                                                                      const class GGS_u_33__32_ & inOperand1,
                                                                      const class GGS_u_33__32_ & inOperand2,
                                                                      const class GGS_M_5F_variablesMap & inOperand3,
                                                                      const class GGS__5B_L_5F_scenario_5D_ & inOperand4,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_C_5F_scenarioComponent & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_C_5F_scenarioComponent ;

#include "separateHeaderFor_C_5F_scenarioComponent.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @typeDisplayBDDstats reference class
//--------------------------------------------------------------------------------------------------

class GGS_typeDisplayBDDstats : public GGS_AC_5F_job {
//--------------------------------- Default constructor
  public: GGS_typeDisplayBDDstats (void) ;

//--------------------------------- Constructor from pointer
  public: GGS_typeDisplayBDDstats (const class cPtr_typeDisplayBDDstats * inSourcePtr) ;

//--------------------------------- Property access


//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_typeDisplayBDDstats init (Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) ;
//--------------------------------- Comparison
  public: ComparisonResult objectCompare (const GGS_typeDisplayBDDstats & inOperand) const ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_typeDisplayBDDstats ;

#include "separateHeaderFor_typeDisplayBDDstats.h"

//--------------------------------------------------------------------------------------------------
// Phase 1: @M_5F_machinesMap map
//--------------------------------------------------------------------------------------------------

template <typename INFO> class GenericMapRoot ;

//--------------------------------------------------------------------------------------------------

class DownEnumerator_M_5F_machinesMap final {

  public: DownEnumerator_M_5F_machinesMap (const class GGS_M_5F_machinesMap & inMap) ;

  public: ~ DownEnumerator_M_5F_machinesMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex >= 0 ; }

  public: inline void gotoNextObject (void) { mIndex -= 1 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ current_mIndex (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ current_mInputVariableCount (LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ current_mInputAndInternalVariableCount (LOCATION_ARGS) const ;

  public: class GGS_M_5F_variablesMap current_mVariablesMap (LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ current_mNameList (LOCATION_ARGS) const ;

  public: class GGS_M_5F_machinesMap_2E_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_machinesMap_2E_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: DownEnumerator_M_5F_machinesMap (const DownEnumerator_M_5F_machinesMap &) = delete ;
  private: DownEnumerator_M_5F_machinesMap & operator = (const DownEnumerator_M_5F_machinesMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator_M_5F_machinesMap final {
  public: UpEnumerator_M_5F_machinesMap (const class GGS_M_5F_machinesMap & inMap)  ;

  public: ~ UpEnumerator_M_5F_machinesMap (void) = default ;

  public: inline bool hasCurrentObject (void) const { return mIndex < mInfoArray.count () ; }

  public: inline void gotoNextObject (void) { mIndex += 1 ; }

  public: inline void rewind (void) { mIndex = 0 ; }

  public: class GGS_lstring current_lkey (LOCATION_ARGS) const ;
  public: class GGS_u_33__32_ current_mIndex (LOCATION_ARGS) const ;
  public: class GGS_u_33__32_ current_mInputVariableCount (LOCATION_ARGS) const ;
  public: class GGS_u_33__32_ current_mInputAndInternalVariableCount (LOCATION_ARGS) const ;
  public: class GGS_M_5F_variablesMap current_mVariablesMap (LOCATION_ARGS) const ;
  public: class GGS__5B_string_5D_ current_mNameList (LOCATION_ARGS) const ;
  public: class GGS_M_5F_machinesMap_2E_element current (LOCATION_ARGS) const ;

  private: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_machinesMap_2E_element>> mInfoArray ;
  private: int32_t mIndex ;

  private: UpEnumerator_M_5F_machinesMap (const UpEnumerator_M_5F_machinesMap &) = delete ;
  private: UpEnumerator_M_5F_machinesMap & operator = (const UpEnumerator_M_5F_machinesMap &) = delete ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS_M_5F_machinesMap final : public AC_GALGAS_root {

//--- Private property
  private: OptionalSharedRef <GenericMapRoot <GGS_M_5F_machinesMap_2E_element>> mSharedRoot ;

//--- Default constructor
  public: GGS_M_5F_machinesMap (void) ;

//--- Virtual destructor
  public: virtual ~ GGS_M_5F_machinesMap (void) ;

//--- Handle copy
  public: GGS_M_5F_machinesMap (const GGS_M_5F_machinesMap & inSource) ;
  public: GGS_M_5F_machinesMap & operator = (const GGS_M_5F_machinesMap & inSource) ;

//--- Build
  protected: void build (LOCATION_ARGS) ;

//--- isValid
  public: bool isValid (void) const override ;

//--- Drop
  public: void drop (void) override ;

//--- Description
  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;



//--- performInsert
  protected: void performInsert (const class GGS_M_5F_machinesMap_2E_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

//--- infoForKey
  protected: const SharedGenericPtrWithValueSemantics <GGS_M_5F_machinesMap_2E_element> infoForKey (const String & inKey) const ;

//--- Count
  public: int32_t count (void) const ;

//--- sortedInfoArray
  protected: GenericArray <SharedGenericPtrWithValueSemantics <GGS_M_5F_machinesMap_2E_element>> sortedInfoArray (void) const ;

//--- findNearestKey
  protected: void findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_M_5F_machinesMap init (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) ;
//--------------------------------- GALGAS class functions
  public: static class GGS_M_5F_machinesMap class_func_mapWithMapToOverride (const class GGS_M_5F_machinesMap & inOperand0
                                                                             COMMA_LOCATION_ARGS) ;


//--------------------------------- Setters
  public: void setter_insertKey (class GGS_lstring constinArgument0,
                                 class GGS_u_33__32_ constinArgument1,
                                 class GGS_u_33__32_ constinArgument2,
                                 class GGS_u_33__32_ constinArgument3,
                                 class GGS_M_5F_variablesMap constinArgument4,
                                 class GGS__5B_string_5D_ constinArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeKey (class GGS_lstring constinArgument0,
                                 class GGS_u_33__32_ & outArgument1,
                                 class GGS_u_33__32_ & outArgument2,
                                 class GGS_u_33__32_ & outArgument3,
                                 class GGS_M_5F_variablesMap & outArgument4,
                                 class GGS__5B_string_5D_ & outArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_setMIndexForKey (class GGS_u_33__32_ constinArgument0,
                                       class GGS_string constinArgument1,
                                       Compiler * inCompiler
                                       COMMA_LOCATION_ARGS) ;

  public: void setter_setMInputAndInternalVariableCountForKey (class GGS_u_33__32_ constinArgument0,
                                                               class GGS_string constinArgument1,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) ;

  public: void setter_setMInputVariableCountForKey (class GGS_u_33__32_ constinArgument0,
                                                    class GGS_string constinArgument1,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) ;

  public: void setter_setMNameListForKey (class GGS__5B_string_5D_ constinArgument0,
                                          class GGS_string constinArgument1,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) ;

  public: void setter_setMVariablesMapForKey (class GGS_M_5F_variablesMap constinArgument0,
                                              class GGS_string constinArgument1,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
  public: void method_searchKey (class GGS_lstring constinArgument0,
                                 class GGS_u_33__32_ & outArgument1,
                                 class GGS_u_33__32_ & outArgument2,
                                 class GGS_u_33__32_ & outArgument3,
                                 class GGS_M_5F_variablesMap & outArgument4,
                                 class GGS__5B_string_5D_ & outArgument5,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) const ;

//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_bool getter_contains (const class GGS_string & constinOperand0
                                          COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_bool getter_hasKeyAtLevel (const class GGS_string & constinOperand0,
                                               const class GGS_u_33__32_ & constinOperand1
                                               COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_lstring_5D_ getter_keyList (Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_stringset getter_keySet (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_levels (LOCATION_ARGS) const ;

  public: class GGS_location getter_locationForKey (const class GGS_string & constinOperand0,
                                                    Compiler * inCompiler
                                                    COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_mIndexForKey (const class GGS_string & constinOperand0,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_mInputAndInternalVariableCountForKey (const class GGS_string & constinOperand0,
                                                                           Compiler * inCompiler
                                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_u_33__32_ getter_mInputVariableCountForKey (const class GGS_string & constinOperand0,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_string_5D_ getter_mNameListForKey (const class GGS_string & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS_M_5F_variablesMap getter_mVariablesMapForKey (const class GGS_string & constinOperand0,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const ;

  public: class GGS_M_5F_machinesMap getter_overriddenMap (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_M_5F_machinesMap_2E_element_3F_ readSubscript__3F_ (const class GGS_string & in0,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;
//--------------------------------- Friend
  friend class UpEnumerator_M_5F_machinesMap ;
  friend class DownEnumerator_M_5F_machinesMap ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_M_5F_machinesMap ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @M_machinesMap.element struct
//--------------------------------------------------------------------------------------------------

class GGS_M_5F_machinesMap_2E_element final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS_lstring mProperty_lkey ;
  public: inline GGS_lstring readProperty_lkey (void) const {
    return mProperty_lkey ;
  }

  public: GGS_u_33__32_ mProperty_mIndex ;
  public: inline GGS_u_33__32_ readProperty_mIndex (void) const {
    return mProperty_mIndex ;
  }

  public: GGS_u_33__32_ mProperty_mInputVariableCount ;
  public: inline GGS_u_33__32_ readProperty_mInputVariableCount (void) const {
    return mProperty_mInputVariableCount ;
  }

  public: GGS_u_33__32_ mProperty_mInputAndInternalVariableCount ;
  public: inline GGS_u_33__32_ readProperty_mInputAndInternalVariableCount (void) const {
    return mProperty_mInputAndInternalVariableCount ;
  }

  public: GGS_M_5F_variablesMap mProperty_mVariablesMap ;
  public: inline GGS_M_5F_variablesMap readProperty_mVariablesMap (void) const {
    return mProperty_mVariablesMap ;
  }

  public: GGS__5B_string_5D_ mProperty_mNameList ;
  public: inline GGS__5B_string_5D_ readProperty_mNameList (void) const {
    return mProperty_mNameList ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_M_5F_machinesMap_2E_element (void) ;

//--------------------------------- Property setters
  public: inline void setter_setLkey (const GGS_lstring & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_lkey = inValue ;
  }

  public: inline void setter_setMIndex (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mIndex = inValue ;
  }

  public: inline void setter_setMInputVariableCount (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInputVariableCount = inValue ;
  }

  public: inline void setter_setMInputAndInternalVariableCount (const GGS_u_33__32_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mInputAndInternalVariableCount = inValue ;
  }

  public: inline void setter_setMVariablesMap (const GGS_M_5F_variablesMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mVariablesMap = inValue ;
  }

  public: inline void setter_setMNameList (const GGS__5B_string_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_mNameList = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_M_5F_machinesMap_2E_element (const GGS_lstring & in_lkey,
                                           const GGS_u_33__32_ & in_mIndex,
                                           const GGS_u_33__32_ & in_mInputVariableCount,
                                           const GGS_u_33__32_ & in_mInputAndInternalVariableCount,
                                           const GGS_M_5F_variablesMap & in_mVariablesMap,
                                           const GGS__5B_string_5D_ & in_mNameList) ;

//--------------------------------- Copy constructor
  public: GGS_M_5F_machinesMap_2E_element (const GGS_M_5F_machinesMap_2E_element & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_M_5F_machinesMap_2E_element & operator = (const GGS_M_5F_machinesMap_2E_element & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_M_5F_machinesMap_2E_element init_21__21__21__21__21__21_ (const class GGS_lstring & inOperand0,
                                                                               const class GGS_u_33__32_ & inOperand1,
                                                                               const class GGS_u_33__32_ & inOperand2,
                                                                               const class GGS_u_33__32_ & inOperand3,
                                                                               const class GGS_M_5F_variablesMap & inOperand4,
                                                                               const class GGS__5B_string_5D_ & inOperand5,
                                                                               Compiler * inCompiler
                                                                               COMMA_LOCATION_ARGS) ;
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_M_5F_machinesMap_2E_element ;

//--------------------------------------------------------------------------------------------------
// Phase 1: M_machinesMap.element? optional
//--------------------------------------------------------------------------------------------------

class GGS_M_5F_machinesMap_2E_element_3F_ : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GGS_M_5F_machinesMap_2E_element mValue ;
  private: OptionalState mState ;

//--------------------------------- Default constructor
  public: GGS_M_5F_machinesMap_2E_element_3F_ (void) ;

//--------------------------------- Constructor from unwrapped type
  public: GGS_M_5F_machinesMap_2E_element_3F_ (const GGS_M_5F_machinesMap_2E_element & inSource) ;

//--------------------------------- nil initializer
  public: static GGS_M_5F_machinesMap_2E_element_3F_ init_nil (void) ;

  public: inline bool isNil (void) const { return mState == OptionalState::isNil ; }

  public: bool isValuated (void) const ;
  public: inline GGS_M_5F_machinesMap_2E_element unwrappedValue (void) const {
    return mValue ;
  }

//--------------------------------- GALGAS read only properties
  public: inline GGS_bool readProperty_isNil (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::isNil) ;
  }

  public: inline GGS_bool readProperty_isSome (void) const {
    return GGS_bool (mState != OptionalState::invalid, mState == OptionalState::valuated) ;
  }

  
//--- Methods that every type should implement
  public: virtual bool isValid (void) const override ;
  
  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_M_5F_machinesMap_2E_element_3F_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: [AC_job] array
//--------------------------------------------------------------------------------------------------

class DownEnumerator__5B_AC_5F_job_5D_ final {
//--- Constructor
  public: DownEnumerator__5B_AC_5F_job_5D_ (const class GGS__5B_AC_5F_job_5D_ & inOperand) ;

//--- No copy
  private: DownEnumerator__5B_AC_5F_job_5D_ (const DownEnumerator__5B_AC_5F_job_5D_ &) = delete ;
  private: DownEnumerator__5B_AC_5F_job_5D_ & operator = (const DownEnumerator__5B_AC_5F_job_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent >= 0 ; }

//---
  public: inline void gotoNextObject (void) { mCurrent -= 1 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_AC_5F_job current (LOCATION_ARGS) const ;
  public: class GGS_AC_5F_job current_entry (LOCATION_ARGS) const ; // Pour instruction for dans template

//---- Properties
  private: const GenericArray <GGS_AC_5F_job> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class UpEnumerator__5B_AC_5F_job_5D_ final {
//--- Constructor
  public: UpEnumerator__5B_AC_5F_job_5D_ (const class GGS__5B_AC_5F_job_5D_ & inOperand) ;

//--- No copy
  private: UpEnumerator__5B_AC_5F_job_5D_ (const UpEnumerator__5B_AC_5F_job_5D_ &) = delete ;
  private: UpEnumerator__5B_AC_5F_job_5D_ & operator = (const UpEnumerator__5B_AC_5F_job_5D_ &) = delete ;

//---
  public: inline bool hasCurrentObject (void) const { return mCurrent < mSharedArray.count () ; }

//---
  public: inline void gotoNextObject (void) { mCurrent += 1 ; }

//---
  public: inline void rewind (void) { mCurrent = 0 ; }
  public: inline int32_t index (void) { return mCurrent ; }

//--- Current element access
  public: class GGS_AC_5F_job current (LOCATION_ARGS) const ;
  public: class GGS_AC_5F_job current_entry (LOCATION_ARGS) const ;

//---- Properties
  private: const GenericArray <GGS_AC_5F_job> mSharedArray ;
  private: int32_t mCurrent ;
} ;

//--------------------------------------------------------------------------------------------------

class GGS__5B_AC_5F_job_5D_ final : public AC_GALGAS_root {
//--------------------------------- Private property
  private: GenericArray <GGS_AC_5F_job> mSharedArray ;
  private: bool mIsValid ;

//--------------------------------- Default constructor
  public: GGS__5B_AC_5F_job_5D_ (void) ;

//--------------------------------- Handle copy
  public: GGS__5B_AC_5F_job_5D_ (const GGS__5B_AC_5F_job_5D_ & inSource) ;
  public: GGS__5B_AC_5F_job_5D_ & operator = (const GGS__5B_AC_5F_job_5D_ & inSource) ;

//--------------------------------- Direct access
  public: void removeAll (void) ;
  public: inline uint32_t count (void) const { return uint32_t (mSharedArray.count ()) ; }

//--- Methods that every type should implement
  public: virtual bool isValid (void) const override { return mIsValid ; }

  public: virtual void drop (void) override ;

  public: virtual void description (String & ioString,
                                    const int32_t inIndentation) const override ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS__5B_AC_5F_job_5D_ init (Compiler * inCompiler
                                             COMMA_LOCATION_ARGS) ;
//--------------------------------- += operator
  public: void plusAssignOperation (const GGS__5B_AC_5F_job_5D_ inOperand,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;

//--------------------------------- ++= operator
  public: void plusPlusAssignOperation (const GGS_AC_5F_job & inOperand
                                        COMMA_LOCATION_ARGS) ;
//--------------------------------- + operator
  public: GGS__5B_AC_5F_job_5D_ add_operation (const GGS__5B_AC_5F_job_5D_ & inOperand,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) const ;


//--------------------------------- Setters
  public: void setter_append (class GGS_AC_5F_job constinArgument0,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_insert (class GGS_AC_5F_job constinArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_remove (class GGS_AC_5F_job & outArgument0,
                              class GGS_u_33__32_ constinArgument1,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) ;

  public: void setter_removeAll (Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) ;

  public: void setter_removeFirst (class GGS_AC_5F_job & outArgument0,
                                   Compiler * inCompiler
                                   COMMA_LOCATION_ARGS) ;

  public: void setter_removeLast (class GGS_AC_5F_job & outArgument0,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) ;


//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters
  public: class GGS_u_33__32_ getter_count (LOCATION_ARGS) const ;

  public: class GGS_AC_5F_job getter_first (Compiler * inCompiler
                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS_AC_5F_job getter_last (Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AC_5F_job_5D_ getter_removingFirst (const class GGS_u_33__32_ & constinOperand0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AC_5F_job_5D_ getter_removingLast (const class GGS_u_33__32_ & constinOperand0,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const ;

  public: class GGS__5B_AC_5F_job_5D_ getter_sublist (const class GGS_u_33__32_ & constinOperand0,
                                                      const class GGS_u_33__32_ & constinOperand1,
                                                      Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const ;


//--------------------------------- Read subcripts
  public: class GGS_AC_5F_job readSubscript__3F_ (const class GGS_u_33__32_ & in0,
                                                  Compiler * inCompiler
                                                  COMMA_LOCATION_ARGS) const ;



//--------------------------------- Write subcripts
  public: void writeSubscript__3F_ (const class GGS_u_33__32_ in0,
                                    const class GGS_AC_5F_job inValue,
                                    Compiler * inCompiler
                                    COMMA_LOCATION_ARGS) ;



//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;
//--------------------------------- Friend
  friend class UpEnumerator__5B_AC_5F_job_5D_ ;
  friend class DownEnumerator__5B_AC_5F_job_5D_ ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS__5B_AC_5F_job_5D_ ;

//--------------------------------------------------------------------------------------------------
// Phase 1: @semanticContext struct
//--------------------------------------------------------------------------------------------------

class GGS_semanticContext final : public AC_GALGAS_root {
//--------------------------------- Properties
  public: GGS__5B_AC_5F_job_5D_ mProperty_componentsMap ;
  public: inline GGS__5B_AC_5F_job_5D_ readProperty_componentsMap (void) const {
    return mProperty_componentsMap ;
  }

  public: GGS_M_5F_machinesMap mProperty_machinesMap ;
  public: inline GGS_M_5F_machinesMap readProperty_machinesMap (void) const {
    return mProperty_machinesMap ;
  }

//--------------------------------- Accessors
  public: VIRTUAL_IN_DEBUG bool isValid (void) const override ;
  public: VIRTUAL_IN_DEBUG void drop (void) override ;

//--------------------------------- Default constructor
  public: GGS_semanticContext (void) ;

//--------------------------------- Property setters
  public: inline void setter_setComponentsMap (const GGS__5B_AC_5F_job_5D_ & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_componentsMap = inValue ;
  }

  public: inline void setter_setMachinesMap (const GGS_M_5F_machinesMap & inValue COMMA_UNUSED_LOCATION_ARGS) {
    mProperty_machinesMap = inValue ;
  }

//--------------------------------- Set initialized properties
  private: void setInitializedProperties (Compiler * inCompiler) ;

//--------------------------------- Native constructor
  public: GGS_semanticContext (const GGS__5B_AC_5F_job_5D_ & in_componentsMap,
                               const GGS_M_5F_machinesMap & in_machinesMap) ;

//--------------------------------- Copy constructor
  public: GGS_semanticContext (const GGS_semanticContext & inSource) ;

//--------------------------------- Assignment operator
  public: GGS_semanticContext & operator = (const GGS_semanticContext & inSource) ;

//-- Start of type generic part

//--------------------------------- Initializers
  public: static GGS_semanticContext init_21__21_ (const class GGS__5B_AC_5F_job_5D_ & inOperand0,
                                                   const class GGS_M_5F_machinesMap & inOperand1,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) ;
//--------------------------------- Implementation of func 'description'
  public: void description (String & ioString,
                            const int32_t inIndentation) const override ;

//--------------------------------- Setters

//--------------------------------- Instance Methods
//--------------------------------- Class Methods

//--------------------------------- Getters

//--------------------------------- Read subcripts


//--------------------------------- Write subcripts


//--------------------------------- Introspection
  public: const GALGAS_TypeDescriptor * staticTypeDescriptor (void) const override ;

} ;

//--------------------------------------------------------------------------------------------------

extern const GALGAS_TypeDescriptor kTypeDescriptor_GALGAS_semanticContext ;

//--------------------------------------------------------------------------------------------------
//   LEXIQUE  sara_5F_scanner
//--------------------------------------------------------------------------------------------------
//   TOKEN CLASS
//--------------------------------------------------------------------------------------------------

class cTokenFor_sara_5F_scanner : public cToken {
  public: String mLexicalAttribute_identifierString ;
  public: uint32_t mLexicalAttribute_ulongValue ;

  public: cTokenFor_sara_5F_scanner (void) ;
} ;

//--------------------------------------------------------------------------------------------------
//   SCANNER CLASS
//--------------------------------------------------------------------------------------------------

class Lexique_sara_5F_scanner : public Lexique {

//--- Constructors
  public: Lexique_sara_5F_scanner (Compiler * inCallerCompiler,
                                   const String & inSourceFileName
                                   COMMA_LOCATION_ARGS) ;

  public: Lexique_sara_5F_scanner (Compiler * inCallerCompiler,
                                   const String & inSourceString,
                                   const String & inStringForError
                                   COMMA_LOCATION_ARGS) ;

//--- Instrospection
  public: static GGS__5B_string_5D_ symbols (LOCATION_ARGS) ;

//--- Declaring a protected virtual destructor enables the compiler to raise
//    an error if a direct delete is performed; only the static proc
//    SharedObject::detachPointer may invoke delete.
  #ifndef DO_NOT_GENERATE_CHECKINGS
    protected: virtual ~ Lexique_sara_5F_scanner (void) { }
  #endif


//--- Terminal symbols enumeration
  public: const static int32_t kToken_ = 0 ;
  public: static const int32_t kToken_identifier = 1 ;
  public: static const int32_t kToken_literal_5F_string = 2 ;
  public: static const int32_t kToken_machineIdf = 3 ;
  public: static const int32_t kToken_literal_5F_integer = 4 ;
  public: static const int32_t kToken_comment = 5 ;
  public: static const int32_t kToken_auto = 6 ;
  public: static const int32_t kToken_state = 7 ;
  public: static const int32_t kToken_first = 8 ;
  public: static const int32_t kToken_last = 9 ;
  public: static const int32_t kToken_goto = 10 ;
  public: static const int32_t kToken_true = 11 ;
  public: static const int32_t kToken_false = 12 ;
  public: static const int32_t kToken_nofirst = 13 ;
  public: static const int32_t kToken_nolast = 14 ;
  public: static const int32_t kToken_modalcompadd = 15 ;
  public: static const int32_t kToken_exclude = 16 ;
  public: static const int32_t kToken_modalcompsub = 17 ;
  public: static const int32_t kToken_include = 18 ;
  public: static const int32_t kToken_to = 19 ;
  public: static const int32_t kToken_scenario = 20 ;
  public: static const int32_t kToken_trans = 21 ;
  public: static const int32_t kToken_display = 22 ;
  public: static const int32_t kToken_bdd = 23 ;
  public: static const int32_t kToken_bool = 24 ;
  public: static const int32_t kToken_map = 25 ;
  public: static const int32_t kToken_check = 26 ;
  public: static const int32_t kToken_checkbool = 27 ;
  public: static const int32_t kToken_checkidentical = 28 ;
  public: static const int32_t kToken__2C_ = 29 ;
  public: static const int32_t kToken__3B_ = 30 ;
  public: static const int32_t kToken__3A_ = 31 ;
  public: static const int32_t kToken__7B_ = 32 ;
  public: static const int32_t kToken__7D_ = 33 ;
  public: static const int32_t kToken__2D__3E_ = 34 ;
  public: static const int32_t kToken__26_ = 35 ;
  public: static const int32_t kToken__7E_ = 36 ;
  public: static const int32_t kToken__3F_ = 37 ;
  public: static const int32_t kToken__21_ = 38 ;
  public: static const int32_t kToken__7C_ = 39 ;
  public: static const int32_t kToken__7C__7C_ = 40 ;
  public: static const int32_t kToken__2B_ = 41 ;
  public: static const int32_t kToken__28_ = 42 ;
  public: static const int32_t kToken__29_ = 43 ;
  public: static const int32_t kToken__3A__3D_ = 44 ;
  public: static const int32_t kToken__5E_ = 45 ;
  public: static const int32_t kToken__3D_ = 46 ;
  public: static const int32_t kToken__2A_ = 47 ;
  public: static const int32_t kToken__40_ = 48 ;
  public: static const int32_t kToken__2A__2A_ = 49 ;

//--- Key words table 'keyWordList'
  public: static int32_t search_into_keyWordList (const String & inSearchedString) ;

//--- Key words table 'delimitorsList'
  public: static int32_t search_into_delimitorsList (const String & inSearchedString) ;


//--- Routines


//--- Assign from attribute
  public: GGS_lstring synthetizedAttribute_identifierString (void) const ;
  public: GGS_lu_33__32_ synthetizedAttribute_ulongValue (void) const ;


//--- Attribute access
  public: String attributeValue_identifierString (void) const ;
  public: uint32_t attributeValue_ulongValue (void) const ;


//--- indexing keys

//--- Parse lexical token
  protected: void internalParseLexicalToken (cTokenFor_sara_5F_scanner & token) ;
  protected: virtual bool parseLexicalToken (void) override ;

//--- Get terminal message
  protected: virtual String getMessageForTerminal (const int32_t inTerminalSymbol) const override ;

//--- Get terminal count
  public: virtual int32_t terminalVocabularyCount (void) const override { return 49 ; }

//--- Get Token String
  public: virtual String getCurrentTokenString (const cToken * inTokenPtr) const override ;

//--- Enter Token
  protected: void enterToken (cTokenFor_sara_5F_scanner & ioToken) ;

//--- Style index
  protected: virtual uint32_t styleIndexForTerminal (const int32_t inTerminalIndex) const override ;
} ;

//--------------------------------------------------------------------------------------------------
//
//Parser class 'sara_parser' declaration
//
//--------------------------------------------------------------------------------------------------

class cParser_sara_5F_parser {
//--- Virtual destructor
  public: virtual ~ cParser_sara_5F_parser (void) { }

//--- Non terminal declarations
  protected: virtual void nt_component_ (class GGS_semanticContext & ioArgument0,
                                         class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_component_indexing (class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_definition_5F_expression_ (const class GGS_semanticContext constinArgument0,
                                                        class GGS_M_5F_variablesMap & ioArgument1,
                                                        class GGS_AC_5F_machineDefinition & outArgument2,
                                                        class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_definition_5F_expression_indexing (class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_definition_5F_expression_5F_factor_ (const class GGS_semanticContext constinArgument0,
                                                                  class GGS_M_5F_variablesMap & ioArgument1,
                                                                  class GGS_AC_5F_machineDefinition & outArgument2,
                                                                  class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_definition_5F_expression_5F_factor_indexing (class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_definition_5F_expression_5F_term_ (const class GGS_semanticContext constinArgument0,
                                                                class GGS_M_5F_variablesMap & ioArgument1,
                                                                class GGS_AC_5F_machineDefinition & outArgument2,
                                                                class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_definition_5F_expression_5F_term_indexing (class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_explicit_5F_automaton_ (const class GGS_semanticContext constinArgument0,
                                                     class GGS_M_5F_variablesMap & ioArgument1,
                                                     class GGS_AC_5F_machineDefinition & outArgument2,
                                                     class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_explicit_5F_automaton_indexing (class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_io_5F_and_5F_expression_ (const class GGS_semanticContext constinArgument0,
                                                       class GGS_M_5F_variablesMap & ioArgument1,
                                                       class GGS_AC_5F_boolExpression & outArgument2,
                                                       class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_io_5F_and_5F_expression_indexing (class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_io_5F_bool_5F_expression_ (const class GGS_semanticContext constinArgument0,
                                                        class GGS_M_5F_variablesMap & ioArgument1,
                                                        class GGS_AC_5F_boolExpression & outArgument2,
                                                        class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_io_5F_bool_5F_expression_indexing (class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_io_5F_primary_ (const class GGS_semanticContext constinArgument0,
                                             class GGS_M_5F_variablesMap & ioArgument1,
                                             class GGS_AC_5F_boolExpression & outArgument2,
                                             class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_io_5F_primary_indexing (class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_modalcompadd_5F_definition_ (const class GGS_semanticContext constinArgument0,
                                                          class GGS_M_5F_variablesMap & ioArgument1,
                                                          class GGS_M_5F_modesMap & outArgument2,
                                                          class GGS__5B_Mode_5D_ & outArgument3,
                                                          class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_modalcompadd_5F_definition_indexing (class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_modalcompsub_5F_definition_ (const class GGS_semanticContext constinArgument0,
                                                          class GGS_M_5F_variablesMap & ioArgument1,
                                                          class GGS_M_5F_modesMap & outArgument2,
                                                          class GGS__5B_Mode_5D_ & outArgument3,
                                                          class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_modalcompsub_5F_definition_indexing (class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_ (class Lexique_sara_5F_scanner * inLexique) = 0 ;

  protected: virtual void nt_start_5F_symbol_indexing (class Lexique_sara_5F_scanner * inLexique) = 0 ;


//--- Rule declarations
  protected: void rule_sara_5F_parser_start_5F_symbol_i0_ (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_start_5F_symbol_i0_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i1_ (GGS_semanticContext & ioArgument0,
                                                     Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i1_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i2_ (GGS_semanticContext & ioArgument0,
                                                     Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i2_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i3_ (GGS_semanticContext & ioArgument0,
                                                     Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i3_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i4_ (GGS_semanticContext & ioArgument0,
                                                     Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i4_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i5_ (GGS_semanticContext & ioArgument0,
                                                     Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i5_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i6_ (GGS_semanticContext & ioArgument0,
                                                     Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i6_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i7_ (GGS_semanticContext & ioArgument0,
                                                     Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i7_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i8_ (GGS_semanticContext & ioArgument0,
                                                     Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i8_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i9_ (GGS_semanticContext & ioArgument0,
                                                     Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i9_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i10_ (GGS_semanticContext & ioArgument0,
                                                      Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i10_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i11_ (GGS_semanticContext & ioArgument0,
                                                      Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i11_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i12_ (GGS_semanticContext & ioArgument0,
                                                      Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_component_i12_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_io_5F_bool_5F_expression_i13_ (const GGS_semanticContext constinArgument0,
                                                                     GGS_M_5F_variablesMap & ioArgument1,
                                                                     GGS_AC_5F_boolExpression & outArgument2,
                                                                     Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_io_5F_bool_5F_expression_i13_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_io_5F_and_5F_expression_i14_ (const GGS_semanticContext constinArgument0,
                                                                    GGS_M_5F_variablesMap & ioArgument1,
                                                                    GGS_AC_5F_boolExpression & outArgument2,
                                                                    Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_io_5F_and_5F_expression_i14_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_io_5F_primary_i15_ (const GGS_semanticContext constinArgument0,
                                                          GGS_M_5F_variablesMap & ioArgument1,
                                                          GGS_AC_5F_boolExpression & outArgument2,
                                                          Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_io_5F_primary_i15_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_io_5F_primary_i16_ (const GGS_semanticContext constinArgument0,
                                                          GGS_M_5F_variablesMap & ioArgument1,
                                                          GGS_AC_5F_boolExpression & outArgument2,
                                                          Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_io_5F_primary_i16_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_io_5F_primary_i17_ (const GGS_semanticContext constinArgument0,
                                                          GGS_M_5F_variablesMap & ioArgument1,
                                                          GGS_AC_5F_boolExpression & outArgument2,
                                                          Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_io_5F_primary_i17_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_io_5F_primary_i18_ (const GGS_semanticContext constinArgument0,
                                                          GGS_M_5F_variablesMap & ioArgument1,
                                                          GGS_AC_5F_boolExpression & outArgument2,
                                                          Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_io_5F_primary_i18_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_io_5F_primary_i19_ (const GGS_semanticContext constinArgument0,
                                                          GGS_M_5F_variablesMap & ioArgument1,
                                                          GGS_AC_5F_boolExpression & outArgument2,
                                                          Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_io_5F_primary_i19_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_io_5F_primary_i20_ (const GGS_semanticContext constinArgument0,
                                                          GGS_M_5F_variablesMap & ioArgument1,
                                                          GGS_AC_5F_boolExpression & outArgument2,
                                                          Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_io_5F_primary_i20_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_definition_5F_expression_i21_ (const GGS_semanticContext constinArgument0,
                                                                     GGS_M_5F_variablesMap & ioArgument1,
                                                                     GGS_AC_5F_machineDefinition & outArgument2,
                                                                     Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_definition_5F_expression_i21_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_definition_5F_expression_5F_term_i22_ (const GGS_semanticContext constinArgument0,
                                                                             GGS_M_5F_variablesMap & ioArgument1,
                                                                             GGS_AC_5F_machineDefinition & outArgument2,
                                                                             Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_definition_5F_expression_5F_term_i22_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_modalcompadd_5F_definition_i23_ (const GGS_semanticContext constinArgument0,
                                                                       GGS_M_5F_variablesMap & ioArgument1,
                                                                       GGS_M_5F_modesMap & outArgument2,
                                                                       GGS__5B_Mode_5D_ & outArgument3,
                                                                       Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_modalcompadd_5F_definition_i23_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_modalcompsub_5F_definition_i24_ (const GGS_semanticContext constinArgument0,
                                                                       GGS_M_5F_variablesMap & ioArgument1,
                                                                       GGS_M_5F_modesMap & outArgument2,
                                                                       GGS__5B_Mode_5D_ & outArgument3,
                                                                       Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_modalcompsub_5F_definition_i24_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_definition_5F_expression_5F_factor_i25_ (const GGS_semanticContext constinArgument0,
                                                                               GGS_M_5F_variablesMap & ioArgument1,
                                                                               GGS_AC_5F_machineDefinition & outArgument2,
                                                                               Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_definition_5F_expression_5F_factor_i25_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_definition_5F_expression_5F_factor_i26_ (const GGS_semanticContext constinArgument0,
                                                                               GGS_M_5F_variablesMap & ioArgument1,
                                                                               GGS_AC_5F_machineDefinition & outArgument2,
                                                                               Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_definition_5F_expression_5F_factor_i26_indexing (Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_explicit_5F_automaton_i27_ (const GGS_semanticContext constinArgument0,
                                                                  GGS_M_5F_variablesMap & ioArgument1,
                                                                  GGS_AC_5F_machineDefinition & outArgument2,
                                                                  Lexique_sara_5F_scanner * inLexique) ;

  protected: void rule_sara_5F_parser_explicit_5F_automaton_i27_indexing (Lexique_sara_5F_scanner * inLexique) ;



//--- Select methods
  protected: virtual int32_t select_sara_5F_parser_0 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_1 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_2 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_3 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_4 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_5 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_6 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_7 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_8 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_9 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_10 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_11 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_12 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_13 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_14 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_15 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_16 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_17 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_18 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_19 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_20 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_21 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_22 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_23 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_24 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_25 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_26 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_27 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_28 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_29 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_30 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_31 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_32 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_33 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_34 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_35 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_36 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_37 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_38 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_39 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_40 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_41 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_42 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_43 (Lexique_sara_5F_scanner *) = 0 ;

  protected: virtual int32_t select_sara_5F_parser_44 (Lexique_sara_5F_scanner *) = 0 ;


} ;

//--------------------------------------------------------------------------------------------------
//   Routine performComputations?
//--------------------------------------------------------------------------------------------------

void routine_performComputations_3F_ (const class GGS__5B_AC_5F_job_5D_ constinArgument0,
                                      Compiler * inCompiler
                                      COMMA_LOCATION_ARGS) ;

