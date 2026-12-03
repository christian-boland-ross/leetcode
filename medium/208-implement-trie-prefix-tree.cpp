class TrieNode
{
private:
    bool end;
    char value;
    vector<TrieNode*> children;

public:
    TrieNode(char value_)
    {
        value = value_;
        end = false;
    }

    void addChild(char value)
    {
        children.push_back(new TrieNode(value));
    }

    TrieNode* getChild(char value)
    {
        for(TrieNode* child : children)
        {
            if(child->value == value)
                return child;
        }

        return nullptr;
    }

    bool isEnd() { return end; }

    void setEnd() { end = true; }
};

class Trie
{
private:
    TrieNode* root;
public:
    Trie()
    {
        root = new TrieNode('\0');
    }
    
    void insert(string word)
    {
        TrieNode* current = root;
        for(char c : word)
        {
            TrieNode* child = current->getChild(c);
            if (!child)
            {
                current->addChild(c);
                child = current->getChild(c);
            }

            current = child;
        }

        current->setEnd();
    }
    
    bool search(string word)
    {
        TrieNode* current = root;

        for (char c : word)
        {
            TrieNode* child = current->getChild(c);
            if (!child)
                return false;

            current = child;
        }

        return current->isEnd();
    }
    
    bool startsWith(string prefix)
    {
        TrieNode* current = root;
        for(char c : prefix)
        {
            TrieNode* child = current->getChild(c);
            if (!child)
                return false;

            current = child;
        }

        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */