class TrieNode {
    public:
    char data ; 
    TrieNode* children[26];
    bool isTerminal ; 

    TrieNode(char ch){
        data = ch ;
        for(int i = 0; i < 26; i++){
            children[i] = NULL;
        }
        isTerminal = false ;
    }

};


class Trie{
    public :
    TrieNode* root ; 

    Trie(){
        root= new TrieNode('\0'); 
    }


    void insertUtil(TrieNode* root , string word ){
        if(word.length() == 0){
            root->isTerminal = true ; 
            return ;
        }

        int index = word[0] - 'a'; 
        TrieNode* child ; 

        if(root->children[index] != NULL){
            child = root->children[index]; 
        } else {
            child = new TrieNode(word[0]);
            root->children[index] = child ;

        }

        insertUtil(child, word.substr(1));
    }


    void insertWord(string word ){
        insertUtil(root , word ); 
    }


    void printSuggestions(TrieNode* curr, vector<string> & temp, string &prefix){
        if (temp.size() == 3){
            return;
        }
        
        if(curr->isTerminal ){
            temp.push_back(prefix);
        }


        for (char ch = 'a'; ch <= 'z'; ch++) {
            if (temp.size() == 3){
                break ; 
            }
            TrieNode* next = curr->children[ch - 'a'];

            if (next != NULL) {
                prefix.push_back(ch);
                printSuggestions(next, temp, prefix);
                prefix.pop_back();
            }
        }

    }

    vector<vector<string>> getSuggestions(string str ){
        TrieNode* prev = root ; 
        vector<vector<string>> output ;
        string prefix = ""; 


        for(int i = 0; i < str.length(); i++){
            char lastch = str[i];
            prefix.push_back(str[i]);

            TrieNode* curr = prev->children[lastch - 'a'];

            if(curr == NULL){
                while(output.size() < str.length()){
                    output.push_back({});
                }  

                break;
            }

        

            vector<string> temp ; 
            printSuggestions(curr , temp, prefix);


            output.push_back(temp);
            temp.clear();
            prev = curr ;

        }
        return output ;

    }


};



class Solution {
public:


    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        Trie* t = new Trie(); 

        for(int i = 0; i < products.size(); i++){
            string str = products[i]; 
            t->insertWord(str );

        }

        return t->getSuggestions(searchWord );
    }
};
