class Solution {
public:
    double myPow(double x, int n)
    {
        if (n == 0)
        {
            return 1.0;
        }

        double sum { 1 };
        const bool isNegative { (n < 0) ? true : false };
        if (isNegative)
            n = -n;

        while (n > 1)
        {
            /* even x^(n) = x*x^(n/2) */
            if (n % 2 == 0)
            {
                x *= x;
                n /= 2;
            }  /* odd x^(n) = x*(x*x)^((n-1)/2) */
            else
            {
                sum *= x;
                x *= x;
                n = (n-1) / 2;
            }
        }

        sum *= x;

        if (isNegative)
        {
            return 1 / sum;
        }

        return sum;
    }
};
