
#ifndef LEGAL_AI_H
#define LEGAL_AI_H

#include <string>

namespace LegalAI {

    // Sends a legal question to the AI.
    std::string askLegalAI(
        const std::string& question,
        const std::string& jurisdiction
    );

}

#endif
