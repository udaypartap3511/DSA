class Trie {
public:
    struct TrieNode{
        bool isEndOfWord=false;
        TrieNode* children[26];
        
        TrieNode(){
            for(int i=0;i<26;i++){
            children[i]=nullptr;
        }
        }
    };
    
    TrieNode* root;

    Trie() {
      root= new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* crawl=root;

        for(char ch:word){
            int ind=ch-'a';
            if(crawl->children[ind]==nullptr){
                 crawl->children[ind]=new TrieNode();
            }
            crawl=crawl->children[ind];
        }
        crawl->isEndOfWord=true;
    }
    
    bool search(string word) {
        TrieNode* crawl=root;

        for(char ch:word){
            int ind=ch-'a';
            if(crawl->children[ind]==nullptr){
                 return false;
            }
            crawl=crawl->children[ind];
        }
        if(crawl!=nullptr && crawl->isEndOfWord==true){
            return true;
        }
        return false;
    }
    
    bool startsWith(string prefix) {
        TrieNode* crawl=root;
         int i;
        for(char ch:prefix){
            int ind=ch-'a';
            if(crawl->children[ind]==nullptr){
                 return false;
            }
            crawl=crawl->children[ind];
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