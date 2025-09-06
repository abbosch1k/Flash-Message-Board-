#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<string> msgs;
    int n; cout << "How many messages? "; cin >> n;
    cin.ignore();
    for(int i=0;i<n;i++){
        string m; getline(cin,m);
        msgs.push_back(m);
    }
    cout << "\nMessage Board:\n";
    for(auto &m: msgs) cout << "- " << m << endl;
}
