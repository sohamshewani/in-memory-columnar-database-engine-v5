```cpp
#include <gtest/gtest.h>
#include "vectorized_scanner.h"

TEST(VectorizedScannerTest, TestScan) {
    VectorizedScanner scanner;
    std::vector<std::string> keys = {"key1", "key2"};
    std::vector<std::string> scanned = scanner.scan(keys);
    // Add more tests as necessary
}
```
