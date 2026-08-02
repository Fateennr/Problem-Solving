#include<bits/stdc++.h>
using namespace std;

class Node {
    public:
        int data;
        Node *next;
        Node *prev;

        Node(int val) {
            data = val;
            next = nullptr;
            prev = nullptr;
        }
};

class Solution {
  public:
    vector<vector<int>> givenSumPairs(Node* head, int target) {

        // code here
        vector<vector<int>>ans;

        // cout << "hello\n";
        
        Node * start = head;
        
        Node * end = head; // initialize
        
        while(end->next != nullptr && end->next->data <= target ){
            // cout << end->data << "\n";
            end = end->next;
        }
        
        // cout << end-> data << "\n";
        
        while(start->data < end->data){
            int sum = start->data + end->data;
            // cout << start->data << " " << end->data << "\n";
            
            if(sum > target){
                end = end-> prev;
            }
            else if(sum< target){
                start = start-> next;
            }
            else{
                // found a sum
                vector<int>arr;
                arr.push_back(start->data);
                arr.push_back(end->data);

                start = start-> next; // bad mistake bro
                end = end-> prev;
                
                ans.push_back(arr);
            }
        }
        
        return ans;
    }
};

int main(){
    Solution s;

    Node * head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(4);
    head->next->next->next = new Node(5);
    head->next->next->next->next = new Node(6);
    head->next->next->next->next->next = new Node(8);
    head->next->next->next->next->next->next = new Node(9);

    head->next->prev = head;
    head->next->next->prev = head->next;
    head->next->next->next->prev = head->next->next;
    head->next->next->next->next->prev = head->next->next->next;
    head->next->next->next->next->next->prev = head->next->next->next->next;
    head->next->next->next->next->next->next->prev = head->next->next->next->next;

    int target = 7;

    vector<vector<int>> ans = s.givenSumPairs(head, target);

    for(auto &pair : ans){
        cout << pair[0] << " " << pair[1] << "\n";
    }

    return 0;
}