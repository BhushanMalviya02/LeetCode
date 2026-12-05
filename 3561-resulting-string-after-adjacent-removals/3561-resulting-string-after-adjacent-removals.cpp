class Solution {
public:
    string resultingString(string s) {
//         string res ="";
        
//         stack<char>st;
//         // if(i==0){
//             // }

//             if(s.size() == 0){
//                 return "";
//             }

//             if(s.size() == 1){
//                 return s;
//             }
//                 st.push(s[0]);

//         for(int i =1;i<s.size();i++){
            
//             char tt = st.top();

//             if((s[i] - 'a' == (tt -'a')+1   ) or (s[i] - 'a' == (tt -'a')-1)   ){
//                 st.pop();
//             }else{
//                 st.push(tt);
//             }


            


//         }

//         while(!st.empty()){

//             char curr = st.top();
//             st.pop();

//             res= curr + res;

//         }

// return res;


        string res = "";

        for(char ch : s){
            if(!res.empty()){
                int diff = abs(ch - res.back());

                if(diff == 1 or diff == 25){
                    res.pop_back();
                    continue;
                }
            }
            res.push_back(ch);
        }

return res;

    }
};