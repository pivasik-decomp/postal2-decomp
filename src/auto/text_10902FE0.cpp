#include "common.h"

class FArray {
public:
    int v[3];
    __declspec(dllimport) FArray();
};

struct func_10902FE0 : FArray {
    func_10902FE0();
};

func_10902FE0::func_10902FE0() {}
