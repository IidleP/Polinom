#pragma once

#include <antlr4-runtime.h>
#include "PolyExprBaseVisitor.h"
#include "PolyExprParser.h"
#include "Polynom.h"

class PolyBuilder : public PolyExprBaseVisitor {
private:
    Polynom* poly;
    double currentSign;
    double tempCoeff;
    int tempX, tempY, tempZ;

public:
    PolyBuilder(Polynom* p);

    antlrcpp::Any visitPolynom(PolyExprParser::PolynomContext* ctx) override;
    antlrcpp::Any visitTerm(PolyExprParser::TermContext* ctx) override;
    antlrcpp::Any visitMonom(PolyExprParser::MonomContext* ctx) override;
    antlrcpp::Any visitSignedInt(PolyExprParser::SignedIntContext* ctx) override;
};