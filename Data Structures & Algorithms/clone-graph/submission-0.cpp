/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if (!node) return node;

        queue<Node*> q;
        map<Node*, Node*> oldToNew;
        Node* ans = new Node(1);
        oldToNew[node] = ans;
        q.push(node);

        while (!q.empty())
        {
            Node* curr = q.front();
            q.pop();

            for (Node* neighbor: curr->neighbors)
            {
                if (!oldToNew.count(neighbor))
                {
                    oldToNew[neighbor] = new Node(neighbor->val);
                    q.push(neighbor);
                }

                oldToNew[curr]->neighbors.push_back(oldToNew[neighbor]);
            }
        }

        return ans;
    }
};
