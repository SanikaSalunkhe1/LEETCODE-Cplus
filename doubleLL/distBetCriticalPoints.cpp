//critical point linked to either a local maxima or a local minima. given a ll tail , return array of
//len 2 contains [ min , maxDistance] , minDistance is min distance bet any 2 points and max dist max
//distance bet any two points. there are fewer than two points return [-1 , -1]. node can be local
//maxima or minima if there exists both a prev node and next node

#include<iostream>
#include<vector>

using namespace std;

bool isCriticalPoint(Node* currNode) {
    if(currNode->prev->val < currNode->val && currNode-)
}

vector<int> distanceBetweenCriticalPoints(Node* head , Node* tail) {
    vector<int> ans(2 , INT_MAX);
    
    int firstCP = -1;
    int lastCP = -1;

    Node* currNode = tail->prev;

    if(currNode == NULL) {
        ans[0] = ans[1] = -1;
        return ans;
    }
    
    while(currNode->prev != NULL) {
        if(isCriticalPoint(currNode));
    }
}
int main() {

    return 0;
}