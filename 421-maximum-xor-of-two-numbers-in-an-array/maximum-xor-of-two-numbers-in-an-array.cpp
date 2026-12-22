class Node{
    public: 
    Node* links[2];//0 or 1
    int end;

    Node(){
        links[0]=NULL;
        links[1]=NULL;
        end=-1;
    }
    bool containsKey(int bit){
        return links[bit]!=NULL;
    }
    Node* get(int bit){
        return links[bit];
    }
    void put(int bit,Node* node){
        links[bit]=node;
    }
    void setEnd(int nums){
        end=nums;
    }
    int getEnd(){
        return end;
    }
    
};

class Trie{
    private:
    Node* root;
    public:
    Trie(){
        root=new Node();
    }
    void insert(int num){
        Node* node=root;
        for(int i=31;i>=0;i--){
            int bit=(num>>i)&1;
            if(!node->containsKey(bit)){
                node->put(bit,new Node());
            }
            node=node->get(bit);
        }
        node->setEnd(num);
    }

    int CheckMaxXOR(int num){
        Node* node=root;
        for(int i=31;i>=0;i--){
            int bit=(num>>i)&1;
            int bit_req=(1-bit);
            if(node->containsKey(bit_req)){
                bit=bit_req;
            }
            node=node->get(bit);
        }
        return num^(node->getEnd());
        
    }
};

class Solution {
public:
    Trie trie;
    int findMaximumXOR(vector<int>& nums) {
        // Inserting all the elements into the trie
        for(int i=0;i<nums.size();i++){
            trie.insert(nums[i]);
        }
        int maxi=INT_MIN;
        for(int i=0;i<nums.size();i++){
            maxi=max(maxi,trie.CheckMaxXOR(nums[i]));
        }
        return maxi;
    }
};