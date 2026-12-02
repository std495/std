#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct Node { long long frequency; char character; Node* left; Node* right; };
void printCodes(Node* node, char code[], int depth) {
    if (!node) return;
    if (!node->left && !node->right) {
        cout << node->character << ": ";
        if (depth == 0) cout << '0';
        for (int i = 0; i < depth; ++i) cout << code[i];
        cout << '\n';
        return;
    }
    code[depth] = '0';
    printCodes(node->left, code, depth + 1);
    code[depth] = '1';
    printCodes(node->right, code, depth + 1);
}
int main() {
    int n;
    cin >> n;
    vector<Node*> nodes;
    for (int i = 0; i < n; ++i) {
        char character;
        long long frequency;
        cin >> character >> frequency;
        nodes.push_back(new Node{frequency, character, nullptr, nullptr});
    }
    while (nodes.size() > 1) {
        sort(nodes.begin(), nodes.end(), [](Node* a, Node* b) {
            return a->frequency < b->frequency;
        });
        Node* left = nodes[0];
        Node* right = nodes[1];
        nodes.erase(nodes.begin(), nodes.begin() + 2);
        nodes.push_back(new Node{left->frequency + right->frequency, 0, left, right});
    }
    char code[256];
    if (!nodes.empty()) printCodes(nodes[0], code, 0);
}
