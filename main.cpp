#include"MyStack.h"
#include"WebBrowser.h"
#include"Polska.h"
using namespace std;
int main() {
    WebBrowser browser;

    browser.visit("google.com");
    browser.visit("youtube.com");
    browser.visit("github.com");

    cout << "Back to: " << browser.back() << endl;
    cout << "Back to: " << browser.back() << endl;

    cout << "Forward to: " << browser.forward() << endl;

    cout << "===================================="<<endl;
    string expr = "8 2 5 * + 1 3 2 * + 4 -";
    cout << "Result: " << evaluateRPN(expr) << std::endl;
}
