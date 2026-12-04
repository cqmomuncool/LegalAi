# LegalAi
Ask if something is legal, and Legal AI tells you.
Type a question like steal a car or own a cat and it answers with one of:

LEGAL: generally allowed
ILLEGAL: against the law almost everywhere
IT DEPENDS: varies by country or state

Each answer comes with a short explanation.

How it works

Legal AI is a simple rule-based program written in C++. It checks your question for keywords and matches them against a built-in list of rules. It does not learn, and it only knows what is in its list.

How to run it
Option 1: Windows (easiest)
Go to the Releases section on the right side of this page.
Download legal_ai.exe.
Double-click it and start asking questions.

Windows may warn about an unknown publisher. That is normal for small hobby projects.

Option 2: Run it online (no install)
Open legal_ai.cpp and copy all the code.
Go to onlinegdb.com, choose C++, and paste the code.
Click Run and type your questions in the console.
Option 3: Compile it yourself
g++ -std=c++11 -o legal_ai legal_ai.cpp
./legal_ai
Example
Is it legal to... > own a cat
  [LEGAL] Owning a cat is legal almost everywhere.

Is it legal to... > steal a car
  [ILLEGAL] Theft is a crime almost everywhere.

Type quit to exit.

Adding your own rules

Open legal_ai.cpp and find the list of rules. Copy one line and change the keywords, verdict, and explanation.

Disclaimer

This is a hobby project and not a lawyer. Laws vary by country and state, and this program is not legal advice. For real legal questions, talk to a qualified attorney.
