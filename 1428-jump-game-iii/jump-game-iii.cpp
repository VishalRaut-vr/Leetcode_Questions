class Solution {
public:

    bool dfs(vector<int>& arr, int i, vector<bool>& visited){
        int n = arr.size();
        
        //step1: check boundaries
        if(i < 0 || i>=n) return false;

        //step2: Avoid revisiting
        if(visited[i]) return false;

        //step3: check if found zero
        if(arr[i] == 0) return true;

        //step4: mark as visited
        visited[i] = true;

        //step5: calculate left and right
        int left = i - arr[i];
        int right = i + arr[i];

        //step6: explore both directions
        return dfs(arr, left, visited) || 
               dfs(arr, right, visited);
    }

    bool canReach(vector<int>& arr, int start) {
        vector<bool> visited(arr.size(), false);

        return dfs(arr, start, visited);
    }
};