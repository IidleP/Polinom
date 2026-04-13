
// Generated from grammar/PolyExpr.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "PolyExprListener.h"


/**
 * This class provides an empty implementation of PolyExprListener,
 * which can be extended to create a listener which only needs to handle a subset
 * of the available methods.
 */
class  PolyExprBaseListener : public PolyExprListener {
public:

  virtual void enterProg(PolyExprParser::ProgContext * /*ctx*/) override { }
  virtual void exitProg(PolyExprParser::ProgContext * /*ctx*/) override { }

  virtual void enterPolynom(PolyExprParser::PolynomContext * /*ctx*/) override { }
  virtual void exitPolynom(PolyExprParser::PolynomContext * /*ctx*/) override { }

  virtual void enterTerm(PolyExprParser::TermContext * /*ctx*/) override { }
  virtual void exitTerm(PolyExprParser::TermContext * /*ctx*/) override { }

  virtual void enterMonom(PolyExprParser::MonomContext * /*ctx*/) override { }
  virtual void exitMonom(PolyExprParser::MonomContext * /*ctx*/) override { }

  virtual void enterSignedInt(PolyExprParser::SignedIntContext * /*ctx*/) override { }
  virtual void exitSignedInt(PolyExprParser::SignedIntContext * /*ctx*/) override { }


  virtual void enterEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void exitEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void visitTerminal(antlr4::tree::TerminalNode * /*node*/) override { }
  virtual void visitErrorNode(antlr4::tree::ErrorNode * /*node*/) override { }

};

