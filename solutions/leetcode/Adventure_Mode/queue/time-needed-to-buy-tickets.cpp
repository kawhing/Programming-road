//
// Created by kawhing on 2026/12/26.
//
class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<int> ticket;
        int n = tickets.size();
        for(int i = 0; i < n; ++i){
            ticket.push(i);
        }
        int time = 0;
        int tempTicket;
        while(tickets[k]){
            tempTicket = ticket.front();
            if(tickets[tempTicket] > 0){
                ++time;
                --tickets[tempTicket];
            }
            ticket.pop();
            if(tickets[tempTicket] > 0){
                ticket.push(tempTicket);
            }
        }
        return time;
    }
};