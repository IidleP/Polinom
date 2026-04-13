#include "PolyBuilder.h"
#include "Monom.h"
#include <string>

PolyBuilder::PolyBuilder(Polynom* p) : poly(p), currentSign(1.0) {}


// polynom: term ((ADD | SUB) term)
antlrcpp::Any PolyBuilder::visitPolynom(PolyExprParser::PolynomContext* ctx) {
    currentSign = 1.0;
    visit(ctx->term(0));
    for (size_t i = 1; i < ctx->term().size(); i++) {
        std::string op = ctx->children[2 * i - 1]->getText();
        if (op == "+")
            currentSign = 1.0;
        else
            currentSign = -1.0;
        visit(ctx->term(i));
    }
    return nullptr;
}

//  term: monom+
antlrcpp::Any PolyBuilder::visitTerm(PolyExprParser::TermContext* ctx) {
    tempCoeff = 1.0;
    tempX = tempY = tempZ = 0;
    for (auto m : ctx->monom()) {
        visit(m);
    }
    poly->addMonom(Monom(tempCoeff * currentSign, tempX, tempY, tempZ));
    return nullptr;
}

// monom: (FLOAT | INT)? VAR POW signedInt  |  (FLOAT | INT)
antlrcpp::Any PolyBuilder::visitMonom(PolyExprParser::MonomContext* ctx) {
    double coeff = 1.0;
    int x = 0, y = 0, z = 0;
    if (ctx->FLOAT())
        coeff = std::stod(ctx->FLOAT()->getText());
    else if (ctx->INT())
        coeff = std::stod(ctx->INT()->getText());
    for (size_t i = 0; i < ctx->VAR().size(); i++) {
        std::string var = ctx->VAR(i)->getText();
        int power = std::stoi(ctx->signedInt(i)->getText());
        if (var == "x") x = power;
        else if (var == "y") y = power;
        else if (var == "z") z = power;
    }

    tempCoeff *= coeff;
    tempX += x;
    tempY += y;
    tempZ += z;

    return nullptr;
}

antlrcpp::Any PolyBuilder::visitSignedInt(PolyExprParser::SignedIntContext* ctx) {
    return nullptr;
}