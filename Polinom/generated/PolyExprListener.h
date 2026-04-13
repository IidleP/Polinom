
// Generated from grammar/PolyExpr.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "PolyExprParser.h"


/**
 * This interface defines an abstract listener for a parse tree produced by PolyExprParser.
 */
class  PolyExprListener : public antlr4::tree::ParseTreeListener {
public:

  virtual void enterProg(PolyExprParser::ProgContext *ctx) = 0;
  virtual void exitProg(PolyExprParser::ProgContext *ctx) = 0;

  virtual void enterPolynom(PolyExprParser::PolynomContext *ctx) = 0;
  virtual void exitPolynom(PolyExprParser::PolynomContext *ctx) = 0;

  virtual void enterTerm(PolyExprParser::TermContext *ctx) = 0;
  virtual void exitTerm(PolyExprParser::TermContext *ctx) = 0;

  virtual void enterMonom(PolyExprParser::MonomContext *ctx) = 0;
  virtual void exitMonom(PolyExprParser::MonomContext *ctx) = 0;

  virtual void enterSignedInt(PolyExprParser::SignedIntContext *ctx) = 0;
  virtual void exitSignedInt(PolyExprParser::SignedIntContext *ctx) = 0;


};

