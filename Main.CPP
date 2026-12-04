
#include <iostream>
#include <string>
#include "legal_ai.h"

using namespace std;

int main() {

    string question;
    string jurisdiction = "California, USA";

    cout << "====================================\n";
    cout << "          LEGAL AI ASSISTANT\n";
    cout << "====================================\n";

    cout << "Ask questions about the law.\n";
    cout << "Type /exit to quit.\n";
    cout << "Type /state to change jurisdiction.\n\n";

    while (true) {

        cout << "\nJurisdiction: " << jurisdiction << "\n";
        cout << "You: ";

        getline(cin, question);

        if (question == "/exit") {
            cout << "Closing LegalAI...\n";
            break;
        }

        if (question == "/state") {
            cout << "Enter state or country: ";
            getline(cin, jurisdiction);
            continue;
        }

        if (question.empty()) {
            continue;
        }

        cout << "\nResearching your legal question...\n\n";

        string answer = LegalAI::askLegalAI(
            question,
            jurisdiction
        );

        cout << "LEGAL AI:\n";
        cout << answer << "\n";

        cout << "\n------------------------------------\n";
    }

    return 0;
}
