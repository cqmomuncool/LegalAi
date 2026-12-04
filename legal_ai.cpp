// LEGAL AI - C++ Shell version (single file, works with C++11 and newer)
// Paste into the C++ Shell app and tap Run.
// If the app can't take typed input, it automatically runs a demo.

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cctype>
using namespace std;

struct Rule {
    vector<string> words;   // all words must appear in the question
    string verdict;         // LEGAL, ILLEGAL, or IT DEPENDS
    string why;
};

string lower(string s) {
    for (size_t i = 0; i < s.size(); i++) s[i] = tolower((unsigned char)s[i]);
    return s;
}

vector<Rule> rules() {
    vector<Rule> r;
    r.push_back({{"steal"}, "ILLEGAL", "Theft is a crime almost everywhere."});
    r.push_back({{"shoplift"}, "ILLEGAL", "Shoplifting is theft."});
    r.push_back({{"murder"}, "ILLEGAL", "Murder is illegal everywhere."});
    r.push_back({{"hack"}, "ILLEGAL", "Unauthorized access to accounts or computers is illegal."});
    r.push_back({{"counterfeit"}, "ILLEGAL", "Making fake money or goods is a serious crime."});
    r.push_back({{"pirate"}, "ILLEGAL", "Copying copyrighted media without permission is infringement."});
    r.push_back({{"drunk"}, "ILLEGAL", "Driving over the alcohol limit is illegal."});
    r.push_back({{"fake id"}, "ILLEGAL", "Making or using a fake ID is illegal."});
    r.push_back({{"evade", "tax"}, "ILLEGAL", "Tax evasion is illegal (legal tax avoidance is different)."});
    r.push_back({{"fraud"}, "ILLEGAL", "Fraud is illegal."});
    r.push_back({{"trespass"}, "ILLEGAL", "Entering private property without permission is trespassing."});
    r.push_back({{"red light"}, "ILLEGAL", "Running a red light is a traffic violation."});
    r.push_back({{"jaywalk"}, "IT DEPENDS", "Illegal in many US places, fine in others."});
    r.push_back({{"record", "call"}, "IT DEPENDS", "Some places need one-party consent, others need everyone's."});
    r.push_back({{"drone"}, "IT DEPENDS", "Usually allowed, but often needs registration and has no-fly zones."});
    r.push_back({{"marijuana"}, "IT DEPENDS", "Cannabis laws vary a lot by country and state."});
    r.push_back({{"weed"}, "IT DEPENDS", "Cannabis laws vary a lot by country and state."});
    r.push_back({{"gamble"}, "IT DEPENDS", "Gambling laws vary by location and type."});
    r.push_back({{"gun"}, "IT DEPENDS", "Firearm laws vary widely by country and state."});
    r.push_back({{"vpn"}, "IT DEPENDS", "Legal in most countries, restricted in a few."});
    r.push_back({{"crypto"}, "IT DEPENDS", "Legal in most places, but rules and taxes vary."});
    r.push_back({{"bitcoin"}, "IT DEPENDS", "Legal in most places, but rules and taxes vary."});
    r.push_back({{"lockpick"}, "IT DEPENDS", "Owning them is often legal; using them on locks you don't own is not."});
    r.push_back({{"drink", "alcohol"}, "IT DEPENDS", "Legal if you meet the minimum drinking age where you are."});
    r.push_back({{"beer"}, "IT DEPENDS", "Legal if you meet the minimum drinking age where you are."});
    r.push_back({{"speed"}, "ILLEGAL", "Going over the posted speed limit is illegal."});
    r.push_back({{"sleep", "car"}, "IT DEPENDS", "Depends on local parking and camping rules."});
    r.push_back({{"photograph"}, "IT DEPENDS", "Usually fine in public, but privacy laws vary."});
    r.push_back({{"lemonade"}, "LEGAL", "Fine in most places, though some cities want a permit."});
    r.push_back({{"cat"}, "LEGAL", "Owning a cat is legal almost everywhere."});
    r.push_back({{"dog"}, "LEGAL", "Owning a dog is legal almost everywhere (leash laws may apply)."});
    r.push_back({{"quit", "job"}, "LEGAL", "You can quit a job (check your contract for notice)."});
    r.push_back({{"sell", "car"}, "LEGAL", "Selling your own car is legal; you'll need to transfer the title."});
    r.push_back({{"sell", "house"}, "LEGAL", "Selling property you own is legal."});
    return r;
}

void answer(const string& input, const vector<Rule>& db) {
    string q = lower(input);
    for (size_t i = 0; i < db.size(); i++) {
        bool ok = true;
        for (size_t j = 0; j < db[i].words.size(); j++)
            if (q.find(db[i].words[j]) == string::npos) ok = false;
        if (ok) {
            cout << "  [" << db[i].verdict << "] " << db[i].why << "\n";
            return;
        }
    }
    cout << "  [UNKNOWN] I don't know that one. Ask a real lawyer!\n";
}

int main() {
    vector<Rule> db = rules();
    cout << "=== LEGAL AI ===\n";
    cout << "Ask if something is legal. Type quit to exit.\n";
    cout << "(Not a real lawyer. Laws vary by location.)\n\n";

    string input;
    bool gotInput = false;
    while (true) {
        cout << "Is it legal to... > ";
        if (!getline(cin, input)) break;
        gotInput = true;
        cout << "\n";
        string q = lower(input);
        if (q == "quit" || q == "exit") { cout << "Goodbye! Stay legal.\n"; return 0; }
        if (q.empty()) continue;
        answer(input, db);
        cout << "\n";
    }

    if (!gotInput) {
        cout << "\n(No keyboard input available, running demo)\n\n";
        const char* demo[] = {"steal a car", "own a cat", "fly a drone",
                              "smoke weed", "drive drunk", "run a lemonade stand"};
        for (int i = 0; i < 6; i++) {
            cout << "Is it legal to... " << demo[i] << "\n";
            answer(demo[i], db);
            cout << "\n";
        }
    }
    return 0;
}