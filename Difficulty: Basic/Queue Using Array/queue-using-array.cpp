class MyQueue {
    int *arr;
    int start;
    int end;
    int currsize;
    int maxsize;

  public:
    MyQueue(int n) {
      // code here
      maxsize = n;
      arr = new int[maxsize];
      start = -1;
      end = -1;
      currsize = 0;
    }

    bool isEmpty() {
      // code here
      return currsize == 0;
    }

    bool isFull() {
      // code here
      return currsize == maxsize;
    }

    void enqueue(int x) {
      // code here
      if (isFull()) {
        return;
      }
      if (currsize == 0) {
        start = 0;
        end = 0;
      } else {
        end = (end + 1) % maxsize;
      }
      arr[end] = x;
      currsize++;
    }

    void dequeue() {
      // code here
      if (isEmpty()) {
        return;
      }
      if (currsize == 0) {
        start = -1;
        end = -1;
      } else {
        start = (start + 1) % maxsize;
      }
      currsize--;
    }

    int getFront() {
      // code here
      if (isEmpty()) {
        return -1;
      }
      return arr[start];
    }

    int getRear() {
      // code here
      if (isEmpty()) {
        return -1;
      }
      return arr[end];
    }
};