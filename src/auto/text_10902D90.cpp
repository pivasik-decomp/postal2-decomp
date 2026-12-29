#include "common.h"

class FArray {
public:
    int v[3];
    __declspec(dllimport) FArray();
};

struct func_10902D90 : FArray {
    func_10902D90();
};

func_10902D90::func_10902D90() {}
