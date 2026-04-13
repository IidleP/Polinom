
// Generated from grammar/PolyExpr.g4 by ANTLR 4.13.2


#include "PolyExprListener.h"
#include "PolyExprVisitor.h"

#include "PolyExprParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct PolyExprParserStaticData final {
  PolyExprParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  PolyExprParserStaticData(const PolyExprParserStaticData&) = delete;
  PolyExprParserStaticData(PolyExprParserStaticData&&) = delete;
  PolyExprParserStaticData& operator=(const PolyExprParserStaticData&) = delete;
  PolyExprParserStaticData& operator=(PolyExprParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag polyexprParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<PolyExprParserStaticData> polyexprParserStaticData = nullptr;

void polyexprParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (polyexprParserStaticData != nullptr) {
    return;
  }
#else
  assert(polyexprParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<PolyExprParserStaticData>(
    std::vector<std::string>{
      "prog", "polynom", "term", "monom", "signedInt"
    },
    std::vector<std::string>{
      "", "", "", "", "';'", "", "'*'", "'^'", "'+'", "'-'"
    },
    std::vector<std::string>{
      "", "INT", "FLOAT", "VAR", "SEP", "WS", "MUL", "POW", "ADD", "SUB"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,9,62,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,1,0,1,0,1,0,5,0,14,8,
  	0,10,0,12,0,17,9,0,1,0,1,0,1,1,1,1,1,1,5,1,24,8,1,10,1,12,1,27,9,1,1,
  	2,1,2,1,2,5,2,32,8,2,10,2,12,2,35,9,2,1,3,3,3,38,8,3,1,3,1,3,1,3,4,3,
  	43,8,3,11,3,12,3,44,1,3,1,3,1,3,1,3,4,3,51,8,3,11,3,12,3,52,3,3,55,8,
  	3,1,4,1,4,1,4,3,4,60,8,4,1,4,0,0,5,0,2,4,6,8,0,2,1,0,8,9,1,0,1,2,65,0,
  	10,1,0,0,0,2,20,1,0,0,0,4,28,1,0,0,0,6,54,1,0,0,0,8,59,1,0,0,0,10,15,
  	3,2,1,0,11,12,5,4,0,0,12,14,3,2,1,0,13,11,1,0,0,0,14,17,1,0,0,0,15,13,
  	1,0,0,0,15,16,1,0,0,0,16,18,1,0,0,0,17,15,1,0,0,0,18,19,5,0,0,1,19,1,
  	1,0,0,0,20,25,3,4,2,0,21,22,7,0,0,0,22,24,3,4,2,0,23,21,1,0,0,0,24,27,
  	1,0,0,0,25,23,1,0,0,0,25,26,1,0,0,0,26,3,1,0,0,0,27,25,1,0,0,0,28,33,
  	3,6,3,0,29,30,5,6,0,0,30,32,3,6,3,0,31,29,1,0,0,0,32,35,1,0,0,0,33,31,
  	1,0,0,0,33,34,1,0,0,0,34,5,1,0,0,0,35,33,1,0,0,0,36,38,7,1,0,0,37,36,
  	1,0,0,0,37,38,1,0,0,0,38,42,1,0,0,0,39,40,5,3,0,0,40,41,5,7,0,0,41,43,
  	3,8,4,0,42,39,1,0,0,0,43,44,1,0,0,0,44,42,1,0,0,0,44,45,1,0,0,0,45,55,
  	1,0,0,0,46,55,7,1,0,0,47,48,5,3,0,0,48,49,5,7,0,0,49,51,3,8,4,0,50,47,
  	1,0,0,0,51,52,1,0,0,0,52,50,1,0,0,0,52,53,1,0,0,0,53,55,1,0,0,0,54,37,
  	1,0,0,0,54,46,1,0,0,0,54,50,1,0,0,0,55,7,1,0,0,0,56,60,5,1,0,0,57,58,
  	5,9,0,0,58,60,5,1,0,0,59,56,1,0,0,0,59,57,1,0,0,0,60,9,1,0,0,0,8,15,25,
  	33,37,44,52,54,59
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  polyexprParserStaticData = std::move(staticData);
}

}

PolyExprParser::PolyExprParser(TokenStream *input) : PolyExprParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

PolyExprParser::PolyExprParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  PolyExprParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *polyexprParserStaticData->atn, polyexprParserStaticData->decisionToDFA, polyexprParserStaticData->sharedContextCache, options);
}

PolyExprParser::~PolyExprParser() {
  delete _interpreter;
}

const atn::ATN& PolyExprParser::getATN() const {
  return *polyexprParserStaticData->atn;
}

std::string PolyExprParser::getGrammarFileName() const {
  return "PolyExpr.g4";
}

const std::vector<std::string>& PolyExprParser::getRuleNames() const {
  return polyexprParserStaticData->ruleNames;
}

const dfa::Vocabulary& PolyExprParser::getVocabulary() const {
  return polyexprParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView PolyExprParser::getSerializedATN() const {
  return polyexprParserStaticData->serializedATN;
}


//----------------- ProgContext ------------------------------------------------------------------

PolyExprParser::ProgContext::ProgContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<PolyExprParser::PolynomContext *> PolyExprParser::ProgContext::polynom() {
  return getRuleContexts<PolyExprParser::PolynomContext>();
}

PolyExprParser::PolynomContext* PolyExprParser::ProgContext::polynom(size_t i) {
  return getRuleContext<PolyExprParser::PolynomContext>(i);
}

tree::TerminalNode* PolyExprParser::ProgContext::EOF() {
  return getToken(PolyExprParser::EOF, 0);
}

std::vector<tree::TerminalNode *> PolyExprParser::ProgContext::SEP() {
  return getTokens(PolyExprParser::SEP);
}

tree::TerminalNode* PolyExprParser::ProgContext::SEP(size_t i) {
  return getToken(PolyExprParser::SEP, i);
}


size_t PolyExprParser::ProgContext::getRuleIndex() const {
  return PolyExprParser::RuleProg;
}

void PolyExprParser::ProgContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<PolyExprListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterProg(this);
}

void PolyExprParser::ProgContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<PolyExprListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitProg(this);
}


std::any PolyExprParser::ProgContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<PolyExprVisitor*>(visitor))
    return parserVisitor->visitProg(this);
  else
    return visitor->visitChildren(this);
}

PolyExprParser::ProgContext* PolyExprParser::prog() {
  ProgContext *_localctx = _tracker.createInstance<ProgContext>(_ctx, getState());
  enterRule(_localctx, 0, PolyExprParser::RuleProg);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(10);
    polynom();
    setState(15);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == PolyExprParser::SEP) {
      setState(11);
      match(PolyExprParser::SEP);
      setState(12);
      polynom();
      setState(17);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(18);
    match(PolyExprParser::EOF);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PolynomContext ------------------------------------------------------------------

PolyExprParser::PolynomContext::PolynomContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<PolyExprParser::TermContext *> PolyExprParser::PolynomContext::term() {
  return getRuleContexts<PolyExprParser::TermContext>();
}

PolyExprParser::TermContext* PolyExprParser::PolynomContext::term(size_t i) {
  return getRuleContext<PolyExprParser::TermContext>(i);
}

std::vector<tree::TerminalNode *> PolyExprParser::PolynomContext::ADD() {
  return getTokens(PolyExprParser::ADD);
}

tree::TerminalNode* PolyExprParser::PolynomContext::ADD(size_t i) {
  return getToken(PolyExprParser::ADD, i);
}

std::vector<tree::TerminalNode *> PolyExprParser::PolynomContext::SUB() {
  return getTokens(PolyExprParser::SUB);
}

tree::TerminalNode* PolyExprParser::PolynomContext::SUB(size_t i) {
  return getToken(PolyExprParser::SUB, i);
}


size_t PolyExprParser::PolynomContext::getRuleIndex() const {
  return PolyExprParser::RulePolynom;
}

void PolyExprParser::PolynomContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<PolyExprListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPolynom(this);
}

void PolyExprParser::PolynomContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<PolyExprListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPolynom(this);
}


std::any PolyExprParser::PolynomContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<PolyExprVisitor*>(visitor))
    return parserVisitor->visitPolynom(this);
  else
    return visitor->visitChildren(this);
}

PolyExprParser::PolynomContext* PolyExprParser::polynom() {
  PolynomContext *_localctx = _tracker.createInstance<PolynomContext>(_ctx, getState());
  enterRule(_localctx, 2, PolyExprParser::RulePolynom);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(20);
    term();
    setState(25);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == PolyExprParser::ADD

    || _la == PolyExprParser::SUB) {
      setState(21);
      _la = _input->LA(1);
      if (!(_la == PolyExprParser::ADD

      || _la == PolyExprParser::SUB)) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(22);
      term();
      setState(27);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- TermContext ------------------------------------------------------------------

PolyExprParser::TermContext::TermContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<PolyExprParser::MonomContext *> PolyExprParser::TermContext::monom() {
  return getRuleContexts<PolyExprParser::MonomContext>();
}

PolyExprParser::MonomContext* PolyExprParser::TermContext::monom(size_t i) {
  return getRuleContext<PolyExprParser::MonomContext>(i);
}

std::vector<tree::TerminalNode *> PolyExprParser::TermContext::MUL() {
  return getTokens(PolyExprParser::MUL);
}

tree::TerminalNode* PolyExprParser::TermContext::MUL(size_t i) {
  return getToken(PolyExprParser::MUL, i);
}


size_t PolyExprParser::TermContext::getRuleIndex() const {
  return PolyExprParser::RuleTerm;
}

void PolyExprParser::TermContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<PolyExprListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterTerm(this);
}

void PolyExprParser::TermContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<PolyExprListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitTerm(this);
}


std::any PolyExprParser::TermContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<PolyExprVisitor*>(visitor))
    return parserVisitor->visitTerm(this);
  else
    return visitor->visitChildren(this);
}

PolyExprParser::TermContext* PolyExprParser::term() {
  TermContext *_localctx = _tracker.createInstance<TermContext>(_ctx, getState());
  enterRule(_localctx, 4, PolyExprParser::RuleTerm);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(28);
    monom();
    setState(33);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == PolyExprParser::MUL) {
      setState(29);
      match(PolyExprParser::MUL);
      setState(30);
      monom();
      setState(35);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- MonomContext ------------------------------------------------------------------

PolyExprParser::MonomContext::MonomContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> PolyExprParser::MonomContext::VAR() {
  return getTokens(PolyExprParser::VAR);
}

tree::TerminalNode* PolyExprParser::MonomContext::VAR(size_t i) {
  return getToken(PolyExprParser::VAR, i);
}

std::vector<tree::TerminalNode *> PolyExprParser::MonomContext::POW() {
  return getTokens(PolyExprParser::POW);
}

tree::TerminalNode* PolyExprParser::MonomContext::POW(size_t i) {
  return getToken(PolyExprParser::POW, i);
}

std::vector<PolyExprParser::SignedIntContext *> PolyExprParser::MonomContext::signedInt() {
  return getRuleContexts<PolyExprParser::SignedIntContext>();
}

PolyExprParser::SignedIntContext* PolyExprParser::MonomContext::signedInt(size_t i) {
  return getRuleContext<PolyExprParser::SignedIntContext>(i);
}

tree::TerminalNode* PolyExprParser::MonomContext::FLOAT() {
  return getToken(PolyExprParser::FLOAT, 0);
}

tree::TerminalNode* PolyExprParser::MonomContext::INT() {
  return getToken(PolyExprParser::INT, 0);
}


size_t PolyExprParser::MonomContext::getRuleIndex() const {
  return PolyExprParser::RuleMonom;
}

void PolyExprParser::MonomContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<PolyExprListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterMonom(this);
}

void PolyExprParser::MonomContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<PolyExprListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitMonom(this);
}


std::any PolyExprParser::MonomContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<PolyExprVisitor*>(visitor))
    return parserVisitor->visitMonom(this);
  else
    return visitor->visitChildren(this);
}

PolyExprParser::MonomContext* PolyExprParser::monom() {
  MonomContext *_localctx = _tracker.createInstance<MonomContext>(_ctx, getState());
  enterRule(_localctx, 6, PolyExprParser::RuleMonom);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(54);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 6, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(37);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if (_la == PolyExprParser::INT

      || _la == PolyExprParser::FLOAT) {
        setState(36);
        _la = _input->LA(1);
        if (!(_la == PolyExprParser::INT

        || _la == PolyExprParser::FLOAT)) {
        _errHandler->recoverInline(this);
        }
        else {
          _errHandler->reportMatch(this);
          consume();
        }
      }
      setState(42); 
      _errHandler->sync(this);
      _la = _input->LA(1);
      do {
        setState(39);
        match(PolyExprParser::VAR);
        setState(40);
        match(PolyExprParser::POW);
        setState(41);
        signedInt();
        setState(44); 
        _errHandler->sync(this);
        _la = _input->LA(1);
      } while (_la == PolyExprParser::VAR);
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(46);
      _la = _input->LA(1);
      if (!(_la == PolyExprParser::INT

      || _la == PolyExprParser::FLOAT)) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(50); 
      _errHandler->sync(this);
      _la = _input->LA(1);
      do {
        setState(47);
        match(PolyExprParser::VAR);
        setState(48);
        match(PolyExprParser::POW);
        setState(49);
        signedInt();
        setState(52); 
        _errHandler->sync(this);
        _la = _input->LA(1);
      } while (_la == PolyExprParser::VAR);
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- SignedIntContext ------------------------------------------------------------------

PolyExprParser::SignedIntContext::SignedIntContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* PolyExprParser::SignedIntContext::INT() {
  return getToken(PolyExprParser::INT, 0);
}

tree::TerminalNode* PolyExprParser::SignedIntContext::SUB() {
  return getToken(PolyExprParser::SUB, 0);
}


size_t PolyExprParser::SignedIntContext::getRuleIndex() const {
  return PolyExprParser::RuleSignedInt;
}

void PolyExprParser::SignedIntContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<PolyExprListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterSignedInt(this);
}

void PolyExprParser::SignedIntContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<PolyExprListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitSignedInt(this);
}


std::any PolyExprParser::SignedIntContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<PolyExprVisitor*>(visitor))
    return parserVisitor->visitSignedInt(this);
  else
    return visitor->visitChildren(this);
}

PolyExprParser::SignedIntContext* PolyExprParser::signedInt() {
  SignedIntContext *_localctx = _tracker.createInstance<SignedIntContext>(_ctx, getState());
  enterRule(_localctx, 8, PolyExprParser::RuleSignedInt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(59);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case PolyExprParser::INT: {
        enterOuterAlt(_localctx, 1);
        setState(56);
        match(PolyExprParser::INT);
        break;
      }

      case PolyExprParser::SUB: {
        enterOuterAlt(_localctx, 2);
        setState(57);
        match(PolyExprParser::SUB);
        setState(58);
        match(PolyExprParser::INT);
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

void PolyExprParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  polyexprParserInitialize();
#else
  ::antlr4::internal::call_once(polyexprParserOnceFlag, polyexprParserInitialize);
#endif
}
