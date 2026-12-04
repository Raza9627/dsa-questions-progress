private:
    int find(int row,int col1,int col2,int n,int m,vector<vector<int>>&grid){
        if(col1<0 || col2<0 || col1>=m || col2>=m) return 1e9;
        if(row==n-1){
            if(col1==col2) return grid[row][col1];
            else return grid[row][col1]+grid[row][col2];
        }
        int maxi=INT_MIN;
        for(int dcol1=-1;dcol1<=+1;dcol1++){
            for(int dcol2=-1;dcol2<=+1;dcol2++){
                int value=0;
                if(col1==col2) value=grid[row][col1];
                else value=grid[row][col1]+grid[row][col2];
                value+=find(row+1,col1+dcol1,col2+dcol2,n,m,grid);
                maxi=max(maxi,value);
            }
        }
        return maxi;
    }