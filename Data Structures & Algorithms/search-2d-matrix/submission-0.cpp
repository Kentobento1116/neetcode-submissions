class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // Binary search to find the row
        int low = 0;
        int high = matrix.size() - 1;
        int mid;
        int row_size = matrix[0].size();

        while (low <= high) {
            mid = low + (high - low) / 2;
            if (matrix[mid][0] <= target && matrix[mid][row_size - 1] >= target)
                break;
            else if (matrix[mid][0] > target)
                high = mid - 1;
            else
                low = mid + 1;
        }

        // Binary search the row
        int l = 0;
        int r = row_size - 1;
        while (l <= r) {
            int mid_row = l + (r - l) / 2;
            if (matrix[mid][mid_row] == target)
                return true;
            else if (matrix[mid][mid_row] > target)
                r = mid_row - 1;
            else
                l = mid_row + 1;
        }

        return false;
    }
};
