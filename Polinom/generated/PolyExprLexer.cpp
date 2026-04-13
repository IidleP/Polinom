
// Generated from grammar/PolyExpr.g4 by ANTLR 4.13.2


#include "PolyExprLexer.h"


using namespace antlr4;



using namespace antlr4;

namespace {

struct PolyExprLexerStaticData final {
  PolyExprLexerStaticData(std::vector<std::string> ruleNames,
                          std::vector<std::string> channelNames,
                          std::vector<std::string> modeNames,
                          std::vector<std::string> literalNames,
                          std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), channelNames(std::move(channelNames)),
        modeNames(std::move(modeNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  PolyExprLexerStaticData(const PolyExprLexerStaticData&) = delete;
  PolyExprLexerStaticData(PolyExprLexerStaticData&&) = delete;
  PolyExprLexerStaticData& operator=(const PolyExprLexerStaticData&) = delete;
  PolyExprLexerStaticData& operator=(PolyExprLexerStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> channelNames;
  const std::vector<std::string> modeNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag polyexprlexerLexerOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
std::unique_ptr<PolyExprLexerStaticData> polyexprlexerLexerStaticData = nullptr;

void polyexprlexerLexerInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (polyexprlexerLexerStaticData != nullptr) {
    return;
  }
#else
  assert(polyexprlexerLexerStaticData == nullptr);
#endif
  auto staticData = std::make_unique<PolyExprLexerStaticData>(
    std::vector<std::string>{
      "INT", "FLOAT", "VAR", "SEP", "WS", "MUL", "POW", "ADD", "SUB"
    },
    std::vector<std::string>{
      "DEFAULT_TOKEN_CHANNEL", "HIDDEN"
    },
    std::vector<std::string>{
      "DEFAULT_MODE"
    },
    std::vector<std::string>{
      "", "", "", "", "';'", "", "'*'", "'^'", "'+'", "'-'"
    },
    std::vector<std::string>{
      "", "INT", "FLOAT", "VAR", "SEP", "WS", "MUL", "POW", "ADD", "SUB"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,0,9,54,6,-1,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,
  	2,7,7,7,2,8,7,8,1,0,4,0,21,8,0,11,0,12,0,22,1,1,4,1,26,8,1,11,1,12,1,
  	27,1,1,1,1,4,1,32,8,1,11,1,12,1,33,1,2,1,2,1,3,1,3,1,4,4,4,41,8,4,11,
  	4,12,4,42,1,4,1,4,1,5,1,5,1,6,1,6,1,7,1,7,1,8,1,8,0,0,9,1,1,3,2,5,3,7,
  	4,9,5,11,6,13,7,15,8,17,9,1,0,3,1,0,48,57,1,0,120,122,3,0,9,10,13,13,
  	32,32,57,0,1,1,0,0,0,0,3,1,0,0,0,0,5,1,0,0,0,0,7,1,0,0,0,0,9,1,0,0,0,
  	0,11,1,0,0,0,0,13,1,0,0,0,0,15,1,0,0,0,0,17,1,0,0,0,1,20,1,0,0,0,3,25,
  	1,0,0,0,5,35,1,0,0,0,7,37,1,0,0,0,9,40,1,0,0,0,11,46,1,0,0,0,13,48,1,
  	0,0,0,15,50,1,0,0,0,17,52,1,0,0,0,19,21,7,0,0,0,20,19,1,0,0,0,21,22,1,
  	0,0,0,22,20,1,0,0,0,22,23,1,0,0,0,23,2,1,0,0,0,24,26,7,0,0,0,25,24,1,
  	0,0,0,26,27,1,0,0,0,27,25,1,0,0,0,27,28,1,0,0,0,28,29,1,0,0,0,29,31,5,
  	46,0,0,30,32,7,0,0,0,31,30,1,0,0,0,32,33,1,0,0,0,33,31,1,0,0,0,33,34,
  	1,0,0,0,34,4,1,0,0,0,35,36,7,1,0,0,36,6,1,0,0,0,37,38,5,59,0,0,38,8,1,
  	0,0,0,39,41,7,2,0,0,40,39,1,0,0,0,41,42,1,0,0,0,42,40,1,0,0,0,42,43,1,
  	0,0,0,43,44,1,0,0,0,44,45,6,4,0,0,45,10,1,0,0,0,46,47,5,42,0,0,47,12,
  	1,0,0,0,48,49,5,94,0,0,49,14,1,0,0,0,50,51,5,43,0,0,51,16,1,0,0,0,52,
  	53,5,45,0,0,53,18,1,0,0,0,5,0,22,27,33,42,1,6,0,0
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  polyexprlexerLexerStaticData = std::move(staticData);
}

}

PolyExprLexer::PolyExprLexer(CharStream *input) : Lexer(input) {
  PolyExprLexer::initialize();
  _interpreter = new atn::LexerATNSimulator(this, *polyexprlexerLexerStaticData->atn, polyexprlexerLexerStaticData->decisionToDFA, polyexprlexerLexerStaticData->sharedContextCache);
}

PolyExprLexer::~PolyExprLexer() {
  delete _interpreter;
}

std::string PolyExprLexer::getGrammarFileName() const {
  return "PolyExpr.g4";
}

const std::vector<std::string>& PolyExprLexer::getRuleNames() const {
  return polyexprlexerLexerStaticData->ruleNames;
}

const std::vector<std::string>& PolyExprLexer::getChannelNames() const {
  return polyexprlexerLexerStaticData->channelNames;
}

const std::vector<std::string>& PolyExprLexer::getModeNames() const {
  return polyexprlexerLexerStaticData->modeNames;
}

const dfa::Vocabulary& PolyExprLexer::getVocabulary() const {
  return polyexprlexerLexerStaticData->vocabulary;
}

antlr4::atn::SerializedATNView PolyExprLexer::getSerializedATN() const {
  return polyexprlexerLexerStaticData->serializedATN;
}

const atn::ATN& PolyExprLexer::getATN() const {
  return *polyexprlexerLexerStaticData->atn;
}




void PolyExprLexer::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  polyexprlexerLexerInitialize();
#else
  ::antlr4::internal::call_once(polyexprlexerLexerOnceFlag, polyexprlexerLexerInitialize);
#endif
}
