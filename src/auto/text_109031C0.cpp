#include "common.h"

class FArray {
public:
    int v[3];
    __declspec(dllimport) FArray();
};

struct func_109031C0 : FArray {
    func_109031C0();
};

func_109031C0::func_109031C0() {}
