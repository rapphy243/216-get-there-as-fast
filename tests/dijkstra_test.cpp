#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>

#include <string>

#include "../src/graph.hpp"

TEST_CASE("benchmarking dijkstra") {
    for (int nodeCount : {100, 200, 500, 1000, 2000, 5000, 10000, 20000, 50000, 100000}) {
        Graph graph;
        for (int node = 0; node < nodeCount - 1; ++node) {
            graph.addEdge(std::to_string(node), std::to_string(node + 1), 1);
        }

        const std::string destination = std::to_string(nodeCount - 1);
        BENCHMARK("Dijkstra on " + std::to_string(nodeCount) + " nodes") {
            return dijkstra(graph, "0", destination);
        };
    }
}
