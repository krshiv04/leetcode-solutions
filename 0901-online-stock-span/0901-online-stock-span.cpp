class StockSpanner {
public:
    stack<pair<int,int>> st;
    int idx = -1;

    StockSpanner() {
        
    }
    
    int next(int price) {
        idx++;
        while(!st.empty() && price >= st.top().first) st.pop();
        int span;
        if(st.empty()) span=idx+1;
        else span=idx-st.top().second;
        st.push({price,idx});
        return span;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */