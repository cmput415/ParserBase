#include "LolCodeLexer.h"

#include "ANTLRFileStream.h"
#include "CommonTokenStream.h"

#include <iostream>
#include <fstream>
#include <vector>

lolcode::LolCodeLexer *lexer;

int main(int argc, char **argv) {
    if (argc < 2) {
        std::cout << "Missing required argument.\n"
                  << "Required arguments: <input file path>\n";
        return 1;
    }

    // Open the file then parse and lex it.
    antlr4::ANTLRFileStream afs;
    afs.loadFromFile(argv[1]);
    lexer = new lolcode::LolCodeLexer(&afs);
    
    antlr4::CommonTokenStream tokens(lexer);

    for (auto token: tokens.getTokens()) {
        std::cout << "Token type: "
                  << lexer->getVocabulary().getSymbolicName(token->getType())
                  << ", text: " << token->getText() << std::endl;
    }

    return 0;
}
