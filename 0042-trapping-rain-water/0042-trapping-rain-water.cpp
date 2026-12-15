class Solution {
public:
    vector<int>maxRight(vector<int>& height){
        vector<int>Right(height.size(),0);
        Right[height.size()-1]=height[height.size()-1];
        for(int i=height.size()-2;i>=0;i--){
            Right[i]=max(Right[i+1],height[i]);
        }
        return Right;
    }
    vector<int>maxLeft(vector<int>& height){
        vector<int>Left(height.size(),0);
        Left[0]=height[0];
        for(int i=1;i<height.size();i++){
            Left[i]=max(Left[i-1],height[i]);
        }
        return Left;

    }
    int trap(vector<int>& height) {
        vector<int>greaterToRight=maxRight(height);
        vector<int>greaterToLeft=maxLeft(height);

        int count=0;
        for(int i=0;i<height.size();i++){
            int currAns=min(greaterToRight[i],greaterToLeft[i])-height[i];
            count+=currAns;
        };
        return count;
    }
};