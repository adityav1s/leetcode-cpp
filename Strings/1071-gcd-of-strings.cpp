class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
 
    bool match = false; 
    int size1 = 0; 
    string store = ""; 
    string work; 
    int n = min(str1.size(), str2.size()); 
    
            for(int i = 1; i <= n; i++){
                 store = str1.substr(0, i);
                bool allmatch = true; 
                    for(int j = 0; j < str1.size(); j += i){
                        if(str1.substr(j, i) != store){
                            allmatch = false; 
                        }
                    } 
                    for(int j = 0; j < str2.size(); j += i){
                        if(str2.substr(j, i) != store){
                            allmatch = false; 
                        }
                    }
                    if(allmatch == true){
                        match = true; 
                        work = store; 
                    }
                        
                }
                if(match == true){
                    return work; 
                }else{
                    return ""; 
                }
    }
};

 
