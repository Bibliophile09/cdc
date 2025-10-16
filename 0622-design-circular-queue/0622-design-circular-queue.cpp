class MyCircularQueue
{
private:
    int* _cQ;
    int _f,_r;
    int _size;

public:
    ~MyCircularQueue()
    {
        delete [] _cQ;
        _cQ = nullptr;
    }

    MyCircularQueue(int k) : _f(-1),_r(-1), _size(k)
    {
        _cQ = new int[_size];
    }
    
    bool enQueue(int value)
    {
        if(isFull())
            return false;
        
        _r = (_r + 1) % _size;
        _cQ[_r] = value;
        if(_f == -1)
            _f = 0;

        return true;
    }
    
    bool deQueue()
    {
        if(isEmpty())
            return false; // empty q

        if(_f == _r)
            _f=_r=-1;
        else
            _f = (_f+1) % _size;
        return true;
    }
    
    int Front()
    {
        if(_f == -1 || _r == -1)
            return -1;
        else
            return _cQ[_f];
    }
    
    int Rear()
    {
        if(_r == -1)
            return -1;
        else
            return _cQ[_r];
    }
    
    bool isEmpty()
    {
        if(_f == -1 )
            return true;
        return false;
    }
    
    bool isFull()
    {
        if((_r+1) % _size == _f)
            return true;
        return false;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */