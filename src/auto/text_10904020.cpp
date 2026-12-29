#include "common.h"

extern "C" char D_109235FC[];

class FOutputDeviceError {
public:
    void* vptr;
    __declspec(dllimport) FOutputDeviceError();
};

struct func_10904020 : FOutputDeviceError {
    int a;
    int b;
    func_10904020();
};

func_10904020::func_10904020() {
    vptr = D_109235FC;
    a = 0;
    b = 0;
}
