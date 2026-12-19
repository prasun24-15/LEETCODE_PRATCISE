class MinStack {
public:
    long long mini;
    stack<long long> st;

    MinStack() {
        mini = LLONG_MAX;
    }

    void push(int value) {
        if (st.empty()) {
            st.push(value);
            mini = value;
        }
        else if (value >= mini) {
            st.push(value);
        }
        else {
            st.push(2LL * value - mini);
            mini = value;
        }
    }
    void pop() {
        if (st.empty()) return;

        long long x = st.top();
        st.pop();

        if (x < mini) {
            mini = 2 * mini - x;
        }

        if (st.empty()) {
            mini = LLONG_MAX;
        }
    }

    int top() {
        long long x = st.top();
        if (x < mini) return (int)mini;
        return (int)x;
    }
    int getMin() {
        return (int)mini;
    }
};