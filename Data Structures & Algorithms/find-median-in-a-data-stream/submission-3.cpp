class MedianFinder {
public:
    priority_queue<int> maxHeap;
    priority_queue<int,vector<int>, greater<int>> minHeap; 

    MedianFinder() {
        
    }
    
    void addNum(int num) {
        
        if(maxHeap.empty() && minHeap.empty())
        {
            maxHeap.push(num);
            return;
        }
        
        if(!maxHeap.empty())
        {
            int n = maxHeap.top();
            if(n > num) maxHeap.push(num);
            else minHeap.push(num);
        }
        else if(!minHeap.empty())
        {
            int n = minHeap.top();
            if(n < num) minHeap.push(num);
            else maxHeap.push(num);
        }

        int sizeMax = maxHeap.size();
        int sizeMin = minHeap.size();

        if(sizeMax - sizeMin > 1)
        {
            int n = maxHeap.top();
            maxHeap.pop();
            minHeap.push(n);
        }
        else if(sizeMin - sizeMax > 1)
        {
            int n = minHeap.top();
            minHeap.pop();
            maxHeap.push(n);
        }
    }
    
    double findMedian() {
        
        if(maxHeap.size() == minHeap.size())
        {
            int n1 = maxHeap.top();
            int n2 = minHeap.top();

            return (double)(n1+n2) / (double)2;
        }

        if(maxHeap.size() > minHeap.size()) return maxHeap.top();

        return minHeap.top();

    }
};
