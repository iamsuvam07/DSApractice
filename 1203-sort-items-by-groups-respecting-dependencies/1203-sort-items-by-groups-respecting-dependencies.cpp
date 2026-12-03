class Solution {
public:

vector<int> topologicalSort(
    int n, 
    vector<vector<int>>& graph,
    vector<int>& indegree
)
{
    queue<int> q;


    for (int i = 0; i < n; i++) {
        if (indegree[i] == 0) 
        q.push(i);

    }

    vector<int> order;


    while(!q.empty()) {
        int node = q.front();
        q.pop();


        order.push_back(node);

        for (int next : graph[node]) {
            indegree[next]--;


            if (indegree[next] == 0)
            q.push(next);


        }


    }


    if (order.size() != n)
    return {};

    return order;
}


    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        

        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
            group[i] = m++;

        }

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);



        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {

            

                itemGraph[prev].push_back(i);

                itemIndegree[i]++;


                if (group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);

                    groupIndegree[group[i]]++;

                }
            }
        }



        vector<int> itemOrder = topologicalSort(n, itemGraph, itemIndegree);

        vector<int> groupOrder = 
        topologicalSort(m, groupGraph, groupIndegree);

        if (itemOrder.empty() || groupOrder.empty())
        return {};

        vector<vector<int>> orderedGroups(m);



        for (int item : itemOrder) {
            orderedGroups[group[item]].push_back(item);
        }


        vector<int> ans;



        for (int g : groupOrder) {
            for (int item : orderedGroups[g]) {
                ans.push_back(item);

            }
        }

        return ans;
        
    }
};