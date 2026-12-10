class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<int> q;
        int time=0;

        for(int i=0;i<tickets.size();i++){
            q.push(i);
        }

        while(!q.empty()){
            int i=q.front();
            q.pop();

            tickets[i]--;
            time++;

            if(tickets[i]>0){
                q.push(i);
            }

            if(i==k && tickets[i]==0){
                return time;
            }
        }
        return time;
    }
};