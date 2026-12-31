int findCenter(int** edges, int edgesSize, int* edgesColSize) {
    int ans;
    if(edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]){
        ans = edges[0][0];
    }
    else{
        ans = edges[0][1];
    }
    return ans;
}