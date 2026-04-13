
// Generated from grammar/PolyExpr.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "PolyExprParser.h"



/**
 * This class defines an abstract visitor for a parse tree
 * produced by PolyExprParser.
 */
class  PolyExprVisitor : public antlr4::tree::AbstractParseTreeVisitor {
public:

  /**
   * Visit parse trees produced by PolyExprParser.
   */
    virtual std::any visitProg(PolyExprParser::ProgContext *context) = 0;

    virtual std::any visitPolynom(PolyExprParser::PolynomContext *context) = 0;

    virtual std::any visitTerm(PolyExprParser::TermContext *context) = 0;

    virtual std::any visitMonom(PolyExprParser::MonomContext *context) = 0;

    virtual std::any visitSignedInt(PolyExprParser::SignedIntContext *context) = 0;


};

