
// Generated from grammar/PolyExpr.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "PolyExprVisitor.h"


/**
 * This class provides an empty implementation of PolyExprVisitor, which can be
 * extended to create a visitor which only needs to handle a subset of the available methods.
 */
class  PolyExprBaseVisitor : public PolyExprVisitor {
public:

  virtual std::any visitProg(PolyExprParser::ProgContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPolynom(PolyExprParser::PolynomContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitTerm(PolyExprParser::TermContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitMonom(PolyExprParser::MonomContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitSignedInt(PolyExprParser::SignedIntContext *ctx) override {
    return visitChildren(ctx);
  }


};

