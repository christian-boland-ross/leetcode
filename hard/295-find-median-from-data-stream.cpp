class MedianFinder
{
public:
    priority_queue<int> lower; //max heap
    priority_queue<int, vector<int>, greater<int>> upper; //min heap

    MedianFinder()
    {
    }

    void addNum(int num)
    {
        if(lower.empty() || num <= lower.top())
            lower.push(num);
        else
            upper.push(num);

        //balance heaps
        if(lower.size() > upper.size() + 1)
        {
            upper.push(lower.top());
            lower.pop();
        }
        else if(upper.size() > lower.size())
        {
            lower.push(upper.top());
            upper.pop();
        }
    }

    double findMedian()
    {
        if(lower.size() > upper.size())
            return lower.top();

        return (lower.top() + (double)upper.top()) / 2.0;
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */