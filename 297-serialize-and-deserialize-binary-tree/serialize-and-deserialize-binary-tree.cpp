/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    //DISCLAIMER : NOT FOR BEGINNERS  

    //Approach : Preorder DFS with Null Markers

    //Time Complexity = O(n)

    //Space Complexity = O(n)

    void encode(TreeNode* root, vector<string>& tokens){

        
        if(root == NULL){
            tokens.push_back("#");
            return;
        }
        
        
        tokens.push_back(to_string(root->val));

        
        encode(root->left, tokens);
        
       
        encode(root->right, tokens);
    }

    TreeNode* decode(vector<string>& tokens, int& position){
       
        string token = tokens[position++];

        
        if(token == "#"){
            return NULL;
        }


        TreeNode* root = new TreeNode(stoi(token)); 
        root->left = decode(tokens, position);
        root->right = decode(tokens, position);

    
        return root;

    }

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        
        
        vector<string> tokens;

        
        encode(root, tokens);

        
        string result;

        for(string& token : tokens){

            if(!result.empty()){
                
                result += ',';
            }

            result += token;
        }

        return result;
    }

  
    TreeNode* deserialize(string data) {
        
        vector<string> tokens;
        stringstream input(data);
        string token;

        while(getline(input, token, ',')){
            
            tokens.push_back(token);
        }
        
        int position = 0;
        
       
        return decode(tokens, position);

    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));