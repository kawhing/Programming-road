class Solution {
public:
	int lastStoneWeight(vector<int>& stones) {
		queue<int> q;
		int newWight;
		while(stones.size() > 1){
			while(!q.empty()){
				q.pop();
			}
			for(int i = 0; i < stones.size(); ++i){
				if(q.size() < 2){
					q.push(i);
				}else{
					if(stones[i] > stones[q.front()] && stones[q.front()] > stones[q.back()]){
						int x = q.front();
						q.pop();
						q.pop();
						q.push(x);
						q.push(i);
					}else if(stones[i] > stones[q.front()] && stones[q.front()] < stones[q.back()]){
						q.pop();
						q.push(i);
					}else if(stones[i] > stones[q.back()]){
						int x = q.front();
						q.pop();
						q.pop();
						q.push(x);
						q.push(i);
					}
				}
			}
			if(stones[q.front()] == stones[q.back()]){
				stones.erase(stones.begin() + q.front());
				stones.erase(stones.begin() + q.back() - 1);
			}else if(stones[q.front()] < stones[q.back()]){
				newWight = stones[q.back()] - stones[q.front()];
				stones[q.back()] = newWight;
				stones.erase(stones.begin() + q.front());
			}else{
				newWight = stones[q.front()] - stones[q.back()];
				stones[q.front()] = newWight;
				stones.erase(stones.begin() + q.back());
			}
		}
		if(stones.size() == 0) return 0;
		return stones[0];
	}
};