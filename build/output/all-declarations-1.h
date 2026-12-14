#pragma once

//--------------------------------------------------------------------------------------------------

#include "all-predefined-types.h"

//--------------------------------------------------------------------------------------------------

#include "all-declarations-0.h"


//--------------------------------------------------------------------------------------------------
//  GRAMMAR sara_grammar
//--------------------------------------------------------------------------------------------------

class cGrammar_sara_5F_grammar : public cParser_sara_5F_parser {
//------------------------------------- 'component' non terminal
//--- indexing
  public: virtual void nt_component_indexing (Lexique_sara_5F_scanner * inCompiler) ;

//----------- '' label
  public: virtual void nt_component_ (GGS_semanticContext & ioArgument0,
                                      Lexique_sara_5F_scanner * inCompiler) ;

//------------------------------------- 'definition_expression' non terminal
//--- indexing
  public: virtual void nt_definition_5F_expression_indexing (Lexique_sara_5F_scanner * inCompiler) ;

//----------- '' label
  public: virtual void nt_definition_5F_expression_ (const GGS_semanticContext inArgument0,
                                                     GGS_M_5F_variablesMap & ioArgument1,
                                                     GGS_AC_5F_machineDefinition & outArgument2,
                                                     Lexique_sara_5F_scanner * inCompiler) ;

//------------------------------------- 'definition_expression_factor' non terminal
//--- indexing
  public: virtual void nt_definition_5F_expression_5F_factor_indexing (Lexique_sara_5F_scanner * inCompiler) ;

//----------- '' label
  public: virtual void nt_definition_5F_expression_5F_factor_ (const GGS_semanticContext inArgument0,
                                                               GGS_M_5F_variablesMap & ioArgument1,
                                                               GGS_AC_5F_machineDefinition & outArgument2,
                                                               Lexique_sara_5F_scanner * inCompiler) ;

//------------------------------------- 'definition_expression_term' non terminal
//--- indexing
  public: virtual void nt_definition_5F_expression_5F_term_indexing (Lexique_sara_5F_scanner * inCompiler) ;

//----------- '' label
  public: virtual void nt_definition_5F_expression_5F_term_ (const GGS_semanticContext inArgument0,
                                                             GGS_M_5F_variablesMap & ioArgument1,
                                                             GGS_AC_5F_machineDefinition & outArgument2,
                                                             Lexique_sara_5F_scanner * inCompiler) ;

//------------------------------------- 'explicit_automaton' non terminal
//--- indexing
  public: virtual void nt_explicit_5F_automaton_indexing (Lexique_sara_5F_scanner * inCompiler) ;

//----------- '' label
  public: virtual void nt_explicit_5F_automaton_ (const GGS_semanticContext inArgument0,
                                                  GGS_M_5F_variablesMap & ioArgument1,
                                                  GGS_AC_5F_machineDefinition & outArgument2,
                                                  Lexique_sara_5F_scanner * inCompiler) ;

//------------------------------------- 'io_and_expression' non terminal
//--- indexing
  public: virtual void nt_io_5F_and_5F_expression_indexing (Lexique_sara_5F_scanner * inCompiler) ;

//----------- '' label
  public: virtual void nt_io_5F_and_5F_expression_ (const GGS_semanticContext inArgument0,
                                                    GGS_M_5F_variablesMap & ioArgument1,
                                                    GGS_AC_5F_boolExpression & outArgument2,
                                                    Lexique_sara_5F_scanner * inCompiler) ;

//------------------------------------- 'io_bool_expression' non terminal
//--- indexing
  public: virtual void nt_io_5F_bool_5F_expression_indexing (Lexique_sara_5F_scanner * inCompiler) ;

//----------- '' label
  public: virtual void nt_io_5F_bool_5F_expression_ (const GGS_semanticContext inArgument0,
                                                     GGS_M_5F_variablesMap & ioArgument1,
                                                     GGS_AC_5F_boolExpression & outArgument2,
                                                     Lexique_sara_5F_scanner * inCompiler) ;

//------------------------------------- 'io_primary' non terminal
//--- indexing
  public: virtual void nt_io_5F_primary_indexing (Lexique_sara_5F_scanner * inCompiler) ;

//----------- '' label
  public: virtual void nt_io_5F_primary_ (const GGS_semanticContext inArgument0,
                                          GGS_M_5F_variablesMap & ioArgument1,
                                          GGS_AC_5F_boolExpression & outArgument2,
                                          Lexique_sara_5F_scanner * inCompiler) ;

//------------------------------------- 'modalcompadd_definition' non terminal
//--- indexing
  public: virtual void nt_modalcompadd_5F_definition_indexing (Lexique_sara_5F_scanner * inCompiler) ;

//----------- '' label
  public: virtual void nt_modalcompadd_5F_definition_ (const GGS_semanticContext inArgument0,
                                                       GGS_M_5F_variablesMap & ioArgument1,
                                                       GGS_M_5F_modesMap & outArgument2,
                                                       GGS__5B_Mode_5D_ & outArgument3,
                                                       Lexique_sara_5F_scanner * inCompiler) ;

//------------------------------------- 'modalcompsub_definition' non terminal
//--- indexing
  public: virtual void nt_modalcompsub_5F_definition_indexing (Lexique_sara_5F_scanner * inCompiler) ;

//----------- '' label
  public: virtual void nt_modalcompsub_5F_definition_ (const GGS_semanticContext inArgument0,
                                                       GGS_M_5F_variablesMap & ioArgument1,
                                                       GGS_M_5F_modesMap & outArgument2,
                                                       GGS__5B_Mode_5D_ & outArgument3,
                                                       Lexique_sara_5F_scanner * inCompiler) ;

//------------------------------------- 'start_symbol' non terminal
//--- indexing
  public: virtual void nt_start_5F_symbol_indexing (Lexique_sara_5F_scanner * inCompiler) ;

//----------- '' label
  public: virtual void nt_start_5F_symbol_ (Lexique_sara_5F_scanner * inCompiler) ;

//--- Start symbol
  public: static void _performSourceFileParsing_ (Compiler * inCompiler,
                                                  GGS_lstring inFileName
                                                  COMMA_LOCATION_ARGS) ;

  public: static void _performSourceStringParsing_ (Compiler * inCompiler,
                                                    GGS_string inSourceString,
                                                    GGS_string inNameString
                                                    COMMA_LOCATION_ARGS) ;

//--- Indexing
  public: static void performIndexing (Compiler * inCompiler,
                                       const String & inSourceFilePath) ;

//--- Only lexical analysis
  public: static void performOnlyLexicalAnalysis (Compiler * inCompiler,
                                                  const String & inSourceFilePath) ;

//--- Only syntax analysis
  public: static void performOnlySyntaxAnalysis (Compiler * inCompiler,
                                                 const String & inSourceFilePath) ;

  public: virtual int32_t select_sara_5F_parser_0 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_1 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_2 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_3 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_4 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_5 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_6 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_7 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_8 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_9 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_10 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_11 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_12 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_13 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_14 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_15 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_16 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_17 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_18 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_19 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_20 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_21 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_22 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_23 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_24 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_25 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_26 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_27 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_28 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_29 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_30 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_31 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_32 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_33 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_34 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_35 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_36 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_37 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_38 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_39 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_40 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_41 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_42 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_43 (Lexique_sara_5F_scanner *) ;

  public: virtual int32_t select_sara_5F_parser_44 (Lexique_sara_5F_scanner *) ;
} ;

//--------------------------------------------------------------------------------------------------

//--------------------------------------------------------------------------------------------------
//   Routine println?
//--------------------------------------------------------------------------------------------------

void routine_println_3F_ (const class GGS_string constinArgument0,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) ;

//--------------------------------------------------------------------------------------------------
//   Routine print?
//--------------------------------------------------------------------------------------------------

void routine_print_3F_ (const class GGS_string constinArgument0,
                        Compiler * inCompiler
                        COMMA_LOCATION_ARGS) ;

