// Question Link: https://leetcode.com/problems/find-median-from-data-stream/description


// METHOD 1: Using lower_bound C++ STL
// Nothing much to think about

class MedianFinder {
public:
    vector<int> v;
    int total_num = 0;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        auto it = lower_bound(v.begin(), v.end(), num);  // lower_bound returns an iterator that points to the element which is greater or equal to num
        v.insert(it, num);  // inserts num at iterator and push the remainng elements towards right
        total_num++;
    }
    
    double findMedian() {
        if(total_num%2 == 1){
            return v[(total_num-1)/2];
        }

        return (v[total_num/2] + v[total_num/2 - 1])/2.0;

    }
};


// METHOD 2: Using MIN and MAX HEAP

class MedianFinder {
public:
    priority_queue<int> maxHeapLeft;
    priority_queue<int, vector<int>, greater<int>> minHeapRight;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
      // if maxHeap is empty or num is smaller than top of maxheap
        if(maxHeapLeft.empty() || num < maxHeapLeft.top()){
            maxHeapLeft.push(num);
        }
        else{
            minHeapRight.push(num);
        }

        // maintain the leftSize >= rightSize
      // here maxHeap has more elemnt so giving it to minheap
        if(maxHeapLeft.size() > minHeapRight.size() + 1){
            minHeapRight.push(maxHeapLeft.top());
            maxHeapLeft.pop();
        }
          // here minHeap has more element than maxHeap, so MinHeap is giving it to maxHeap
        else if(maxHeapLeft.size() < minHeapRight.size()){
            maxHeapLeft.push(minHeapRight.top());
            minHeapRight.pop();
        }
    }
    
    double findMedian() {
        if(maxHeapLeft.size() == minHeapRight.size()){
            return (maxHeapLeft.top() + minHeapRight.top())/2.0;
        }
        return maxHeapLeft.top();
    }
};
