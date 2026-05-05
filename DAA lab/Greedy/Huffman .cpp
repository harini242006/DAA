#include <iostream>
#include <queue>
#include <vector>
#include <string>

using namespace std;

class Node {
public:
    char data;
    int freq;
    Node *left, *right;
    Node(char d, int f) {
        data = d;
        freq = f;
        left = right = NULL;
    }
};

class Compare {
public:
    bool operator()(Node* l, Node* r) { return l->freq > r->freq; }
};

class Huffman {
private:
    Node* root;
    map<char, string> huffmanCodes;

    void generateCodes(Node* curr, string code) {
        if (!curr) return;
        if (curr->data != '$') huffmanCodes[curr->data] = code;
        generateCodes(curr->left, code + "0");
        generateCodes(curr->right, code + "1");
    }

public:
    Huffman() { root = NULL; }

    void build(char data[], int freq[], int n) {
        priority_queue<Node*, vector<Node*>, Compare> minHeap;
        for (int i = 0; i < n; i++) minHeap.push(new Node(data[i], freq[i]));

        while (minHeap.size() > 1) {
            Node* left = minHeap.top();  minHeap.pop();
            Node* right = minHeap.top(); minHeap.pop();
            Node* parent = new Node('$', left->freq + right->freq);
            parent->left = left;
            parent->right = right;
            minHeap.push(parent);
        }
        root = minHeap.top();
        generateCodes(root, "");
    }

    void display(int freq[], char chars[], int n) {
        int totalChars = 0;
        int compressedSize = 0;

        cout << "\nChar | Freq | Huffman Code" << endl;
        cout << "--------------------------" << endl;
        for (int i = 0; i < n; i++) {
            string code = huffmanCodes[chars[i]];
            cout << " " << chars[i] << "   |  " << freq[i] << "   | " << code << endl;
            totalChars += freq[i];
            compressedSize += (freq[i] * code.length());
        }

        double ratio = (double)(totalChars * 8) / compressedSize;
        cout << fixed << setprecision(2);
        cout << "\nCompression Ratio: " << ratio << endl;
    }
};

int main() {
    int n;
    cout << "Enter the number of characters: ";
    cin >> n;

    char* chars = new char[n];
    int* freq = new int[n];

    for (int i = 0; i < n; i++) {
        cout << "Enter character " << i + 1 << ": ";
        cin >> chars[i];
        cout << "Enter frequency: ";
        cin >> freq[i];
    }

    Huffman h;
    h.build(chars, freq, n);
    h.display(freq, chars, n);

    delete[] chars; delete[] freq;
    return 0;
}