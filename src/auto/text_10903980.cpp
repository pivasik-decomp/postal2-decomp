/* 1 function from 0x10903980 to 0x109039DB, found by Ghidra. */
#include "common.h"

extern "C" int D_10924298;

class FArchive {
public:
    void* vptr;
    char p[0x10];
    int loading;
    int other;
    int persistent;
    char rem[0x1c];
    __declspec(dllimport) FArchive();
};

struct func_10903980 : FArchive {
    void* file;
    int size;
    int name;
    int pos;
    func_10903980(void* f, int s, int n);
};

func_10903980::func_10903980(void* f, int s, int n) {
    vptr = &D_10924298;
    file = f;
    size = s;
    name = n;
    pos = 0;
    persistent = 1;
    loading = 1;
}
