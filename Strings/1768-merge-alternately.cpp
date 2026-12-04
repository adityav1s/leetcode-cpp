class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        char arr1[1000] = {0}; 
        char arr2[1000] = {0}; 
        char arr3[1999] = {0}; 
        char word4[1000] = {0}; 
        int word3 = word1.length() + word2.length(); 
        for(int i = 0; i < word1.length(); i++){
            char c = word1[i]; 
            arr1[i] =  c; 
        }
        for(int i = 0; i < word2.length(); i++){
            char d = word2[i];
            arr2[i] =  d;
        }
         //abc; rpq; ar
            for(int i = 0; i < word3; i++){
                arr3[2*i] = arr1[i]; 
                arr3[2*i + 1] = arr2[i];
                
             }
        int j = 0; 
        for(int i = 0; i <= 2 * word3; i++){
            if(arr3[i] != 0 ){
                word4[j] = arr3[i]; 
                j++; 
            }
        }
        string result = string(word4);
        return result; 
        }
    };


