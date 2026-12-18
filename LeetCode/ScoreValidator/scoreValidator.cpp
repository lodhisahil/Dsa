class Solution {
public:
    vector<int> scoreValidator(vector<string>& events) {
        int n = events.size();
        int score = 0;
        int wickets = 0;
        int i = 0;
        while(i < n && wickets < 10){
            if(events[i] == "W"){
                wickets++;
            }else if(events[i] == "WD" || events[i] == "NB"){
                score++;
            }else {
                string c = events[i];
                if(c == "1")score++;
                if(c == "2")score += 2;
                if(c == "3")score += 3;
                if(c == "4")score += 4;
                if(c == "6")score += 6;
            }
            i++;
        }
        return {score, wickets};
    }
};