```cpp
#ifndef VECTORIZED_SCANNER_H
#define VECTORIZED_SCANNER_H

#include <vector>
#include <string>

class VectorizedScanner {
public:
    VectorizedScanner();
    ~VectorizedScanner();

    std::vector<std::string> scan(const std::vector<std::string>& keys);

private:
    std::vector<std::vector<std::string>> data;
};

#endif // VECTORIZED_SCANNER_H
```
