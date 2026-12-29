class Solution {
public:
    int mySqrt(int x)
    {
        if (x == 0) { return 0; }

        int root { 1 };
        for (int i { 1 }; i < x; ++i)
        {
            if (static_cast<long long>(i) * i > x)
                return root;

            root = i;
        }

        return root;
    }
};