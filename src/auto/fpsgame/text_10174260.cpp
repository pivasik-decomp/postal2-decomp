/* 1 function from 0x10174260 to 0x10174276, found by Ghidra. */
#include "common.h"

class APathNode {
public:
    __declspec(dllimport) APathNode &operator=(const APathNode &);
};

class C_10174260 : public APathNode {
public:
    C_10174260 &func_10174260(const C_10174260 &other);
};

C_10174260 &C_10174260::func_10174260(const C_10174260 &other) {
    APathNode::operator=(other);
    return *this;
}
