#include <array>
#include <iostream>
#include <memory>
#include <string>
#include <vector>
 
class Trie {
    static constexpr int ALPHABET = 26;
 
    struct Node {
        std::array<std::unique_ptr<Node>, ALPHABET> children{};
        bool isWord = false;
 
        bool hasChildren() const {
            for (const auto& c : children)
                if (c) return true;
            return false;
        }
    };
 
    std::unique_ptr<Node> root = std::make_unique<Node>();
 
    static bool valid(const std::string& s) {
        for (char ch : s)
            if (ch < 'a' || ch > 'z') return false;
        return true;
    }
 
    const Node* findNode(const std::string& s) const {
        const Node* cur = root.get();
        for (char ch : s) {
            cur = cur->children[ch - 'a'].get();
            if (!cur) return nullptr;
        }
        return cur;
    }
 
    bool removeRec(Node* node, const std::string& word, size_t depth) {
        if (depth == word.size()) {
            if (!node->isWord) return false;
            node->isWord = false;
            return !node->hasChildren();
        }
        int idx = word[depth] - 'a';
        Node* child = node->children[idx].get();
        if (!child) return false;
 
        if (removeRec(child, word, depth + 1)) {
            node->children[idx].reset();
            return !node->isWord && !node->hasChildren();
        }
        return false;
    }
 
    void collect(const Node* node, std::string& path,
                 std::vector<std::string>& out) const {
        if (node->isWord) out.push_back(path);
        for (int i = 0; i < ALPHABET; ++i) {
            if (node->children[i]) {
                path.push_back(static_cast<char>('a' + i));
                collect(node->children[i].get(), path, out);
                path.pop_back();
            }
        }
    }
 
public:
    bool insert(const std::string& word) {
        if (!valid(word)) return false;
        Node* cur = root.get();
        for (char ch : word) {
            auto& next = cur->children[ch - 'a'];
            if (!next) next = std::make_unique<Node>();
            cur = next.get();
        }
        cur->isWord = true;
        return true;
    }
 
    bool search(const std::string& word) const {
        if (!valid(word)) return false;
        const Node* n = findNode(word);
        return n && n->isWord;
    }
 
    bool startsWith(const std::string& prefix) const {
        if (!valid(prefix)) return false;
        return findNode(prefix) != nullptr;
    }
 
    void remove(const std::string& word) {
        if (!valid(word)) return;
        removeRec(root.get(), word, 0);
    }
 
    std::vector<std::string> autocomplete(const std::string& prefix) const {
        std::vector<std::string> out;
        if (!valid(prefix)) return out;
        const Node* n = findNode(prefix);
        if (!n) return out;
        std::string path = prefix;
        collect(n, path, out);
        return out;
    }
};
 
