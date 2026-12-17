```cpp
#include <gtest/gtest.h>
#include "columnar_storage.h"

TEST(ColumnarStorageManagerTest, TestInitialization) {
    ColumnarStorageManager storageManager;
    storageManager.initialize("test_data.csv");
    // Add more tests as necessary
}

TEST(ColumnarStorageManagerTest, TestStore) {
    ColumnarStorageManager storageManager;
    storageManager.initialize("test_data.csv");
    storageManager.store({"test_value1", "test_value2");
    // Add more tests as necessary
}

TEST(ColumnarStorageManagerTest, TestRetrieve) {
    ColumnarStorageManager storageManager;
    storageManager.initialize("test_data.csv");
    std::vector<std::string> keys = {"key1", "key2"};
    std::vector<std::string> retrieved = storageManager.retrieve(keys);
    // Add more tests as necessary
}
```
