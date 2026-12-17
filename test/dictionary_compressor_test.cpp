```cpp
#include <gtest/gtest.h>
#include "dictionary_compressor.h"

TEST(DictionaryCompressorTest, TestCompress) {
    DictionaryCompressor compressor;
    int compressedCode = compressor.compress("test_data");
    // Add more tests as necessary
}

TEST(DictionaryCompressorTest, TestDecompress) {
    DictionaryCompressor compressor;
    int compressedCode = compressor.compress("test_data");
    std::string decompressed = compressor.decompress(compressedCode);
    // Add more tests as necessary
}
```
