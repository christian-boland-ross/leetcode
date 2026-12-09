class MedianFinder
{
public:
    vector<int> stream;

    MedianFinder()
    {
        
    }
    
    void addNum(int num)
    {
        int start = 0;
        int end = stream.size();

        //binary search to find insertion position
        while(start < end)
        {
            int midpoint = start + (end - start) / 2;

            if(stream[midpoint] < num)
                start = midpoint + 1;
            else
                end = midpoint;
        }

        stream.insert(stream.begin() + start, num);
    }
    
    double findMedian()
    {
        int size = stream.size();
        if(size % 2 == 0)
            return (stream[size/2] + stream[size/2 - 1]) / 2.0;
        else
            return stream[size/2];
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */