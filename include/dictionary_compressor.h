```cpp
#ifndef DICTIONARY_COMPRESSOR_H
#define DICTIONARY_COMPRESSOR_H

#include <unordered_map>
#include <string>

class DictionaryCompressor {
public:
    DictionaryCompressor();
    ~DictionaryCompressor();

    int compress(const std::string& data);
    std::string decompress(int code);

private:
    std::unordered_map<std::string, int> dictionary;
};

#endif // DICTIONARY_COMPRESSOR_H
```
