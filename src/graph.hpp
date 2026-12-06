#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

using Edge = std::pair<std::string, int>;
using AdjacencyMap = std::unordered_map<std::string, std::vector<Edge>>;

class Graph {
private:
    AdjacencyMap adjacencyMap;

public:
    void addNode(const std::string &node) {
        adjacencyMap.try_emplace(node);
    }

    void addEdge(const std::string &from, const std::string &to, int weight) {
        addNode(from);
        addNode(to);
        adjacencyMap[from].push_back({to, weight});
    }

    void addUndirectedEdge(const std::string &from, const std::string &to, int weight) {
        addEdge(from, to, weight);
        if (from != to) {
            addEdge(to, from, weight);
        }
    }

    const AdjacencyMap &getAdjacencyMap() const {
        return adjacencyMap;
    }
};
