#include<bits/stdc++.h>
using namespace std;

class TrieNode{
public:
    char data;
    TrieNode * children[26];
    bool isTerminal;

    TrieNode(char ch){

        data = ch;
        
        for(int i=0;i<26;i++){
            children[i]=NULL;
        }
        isTerminal=false;
    }


};

class Trie{
public:
    TrieNode* root;

    Trie(){
        root = new TrieNode('\0');
    }


    void insertUtil(TrieNode* root, string word){

        //base case
        if(!word.length()){
            root->isTerminal=true;
            return;
        }


        int index = word[0]-'A';

        TrieNode* child;

        if(root->children[index]!=NULL){

            child = root->children[index];
        }
        else{

            child = new TrieNode(word[0]);
            root->children[index]=child;

        }


        insertUtil(child,word.substr(1));



    }


    void insertWord(string word){
        insertUtil(root,word);
    }


    bool searchUtil(TrieNode* root, string word){
            if(word.length()==0){
                return root->isTerminal;
            }

            int index = word[0]-'A';
            TrieNode* child;

            if(root->children[index]!=NULL){

                child=root->children[index];

            }
            else{
                return false;
            }

            return searchUtil(child,word.substr(1));
    }

    bool searchword(string word){
        return searchUtil(root,word);
    }


    bool deleteUtil(TrieNode* root,string word){

            if(word.length()==0){

                root->isTerminal = false;
                bool c =true;

                for(int i=0;i<26;i++){
                    if(root->children[i]){          //it has non terminal and not have any children
                        c=false;
                    }
                }
                if(c){
                    return true;
                }
                else{
                    return false;
                }

            }

        
        TrieNode *child = root->children[word[0]];
        if(deleteUtil(root,word.substr(1))){

             child==NULL;
             delete child;
            root->children[word[0]]==NULL;


        }
          bool c =true;

                for(int i=0;i<26;i++){
                    if(root->children[i]){          //it has non terminal and not have any children
                        c=false;
                    }
                }
        if(root->isTerminal || c==false){
            return false;
        }
        else{
            return true;
        }





    }

    void deleteword(string word){

        if(searchword(word)){

         deleteUtil(root,word);
        }

    }







};


int main(){

Trie *t = new Trie();
t->insertWord("abcd");
cout<<"present or not->"<<t->searchword("abcd");
t->deleteword("abcd");
cout<<"present or not->"<<t->searchword("abcd");


return 0;
}