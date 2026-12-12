class Solution {
public:
    string reorganizeString(string s) {
        int n= s.length();
        vector<int> counts(26,0);
        for(char c : s){
            counts[c-'a']++;
            if(counts[c-'a']>(n+1)/2){
                return "";
            }
        }
        priority_queue<pair<int,char>>maxHeap;
        for(int i =0;i<26;i++){
            if(counts[i]>0){
                maxHeap.push({counts[i],static_cast<char>('a'+i)});

            }
        }
        string result = "";
        pair<int,char>prev={0,'#'};
        while(!maxHeap.empty()){
            auto[freq,ch]=maxHeap.top();
            maxHeap.pop();
            result+=ch;
            if(prev.first>0){
                maxHeap.push(prev);
            }
            prev={freq-1,ch};
        }
        return result;
        
    }

};