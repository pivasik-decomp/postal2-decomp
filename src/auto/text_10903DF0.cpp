#include "common.h"

extern "C" char D_10923CF4[];

class FFileManager {
public:
    void* vptr;
    __declspec(dllimport) FFileManager();
};

struct func_10903DF0 : FFileManager {
    func_10903DF0();
};

func_10903DF0::func_10903DF0() {
    vptr = D_10923CF4;
}
