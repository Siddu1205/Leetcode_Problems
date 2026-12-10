class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        queue<int> q;
        for(int i=0;i<students.size();i++){
            q.push(students[i]);
        }

        int count=0;
        int i=0;
        while(!q.empty() && count<q.size()){
                int x=q.front();
                q.pop();
                if(x==sandwiches[i]){
                    i++;
                    count=0;
                }else{
                    q.push(x);
                    count++;
                }
        }

        return q.size();
    }
};