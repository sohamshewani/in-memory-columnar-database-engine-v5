```cpp
#include <iostream>
#include "columnar_storage.h"
#include "vectorized_scanner.h"
#include "dictionary_compressor.h"

int main() {
    ColumnarStorageManager storageManager;
    storageManager.initialize("data.csv");

    std::vector<std::string> keys = {"key1", "key2"};
    storageManager.store({"value1", "value2"});
    std::vector<std::string> retrieved = storageManager.retrieve(keys);

    VectorizedScanner scanner;
    std::vector<std::string> scanned = scanner.scan(keys);

    DictionaryCompressor compressor;
    int compressedCode = compressor.compress("test_data");
    std::string decompressed = compressor.decompress(compressedCode);

    std::cout << "Retrieved: " << retrieved.size() << std::endl;
    std::cout << "Scanned: " << scanned.size() << std::endl;
    std::cout << "Decompressed: " << decompressed << std::endl;

    return 0;
}
```
