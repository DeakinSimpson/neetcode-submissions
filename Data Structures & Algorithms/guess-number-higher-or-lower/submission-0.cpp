/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) 
    {
        int cur_guess { n / 2 };
        int cur_min { 0 };
        int cur_max { n };
        while (true)
        {
            const auto res { guess(cur_guess) };
            if (res == 0) { return cur_guess; }
            if (res == -1)
            {
                cur_min = cur_guess;
            }
            if (res == 1)
            {
                cur_max = cur_guess;
            }
            cur_guess = (cur_max - cur_min / 2) + cur_min;
        }
    }
};