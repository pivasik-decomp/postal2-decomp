#include "common.h"

extern "C" char D_10923CF4[];
extern "C" char D_1092438C[];

class FFileManager {
public:
    void* vptr;
    __declspec(dllimport) FFileManager();
};

struct func_10903E20 : FFileManager {
    func_10903E20();
};

func_10903E20::func_10903E20() {
    vptr = D_10923CF4;
    vptr = D_1092438C;
}
