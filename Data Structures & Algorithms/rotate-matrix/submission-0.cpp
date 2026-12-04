class Solution {
public:
    void rotate(vector<vector<int>>& matrix)
    {
        const auto n { matrix.size() };
        const auto mid { (n % 2 == 0) ? n / 2 : (n / 2) + 1 };

        std::cout << "n: " << n << ", mid: " << mid << std::endl;
        
        // loop over each row, only until half way (inclusive of middle)
        for (auto row {0uz}; row < mid; ++row)
        {
            // loop over each col, starting from 0+i->max-1-i 
            for (auto col {0uz + row}; col < n - 1 - row; ++col)
            {
                // set cur value to curent position
                auto next { std::make_pair(row, col) };
                int new_val { 0 };

                // 4x move to translation position
                for (int i {}; i < 5; ++i)
                {
                    const auto [cur_r, cur_c] { next };
                    const auto cur_val { matrix[cur_r][cur_c] };
                    
                    matrix[cur_r][cur_c] = new_val;
                    new_val = cur_val;
                    next = { cur_c, n-1-cur_r };
                }
            }
        }
    }
};
