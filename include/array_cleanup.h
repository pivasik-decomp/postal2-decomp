#ifndef POSTAL_ARRAY_CLEANUP_H
#define POSTAL_ARRAY_CLEANUP_H
__declspec(dllimport) void appFailAssert(const char *,const char *,int);
class FArray {
public:
    void *data;
    int count,capacity;
    __declspec(dllimport) void Remove(int,int,int);
    __declspec(dllimport) ~FArray();
};
struct ArrayCleanup {
    FArray* target;
    ~ArrayCleanup() {target->~FArray();}
};
struct ArrayItems : FArray {
    void D_1020106E(int index, int count);
    void D_102019CE(int index, int count);
    void D_102019D3(int index, int count);
    void D_10201A82(int index, int count);
    void D_1020209F(int index, int count);
    void D_10202428(int index, int count);
    void D_1020277F(int index, int count);
    void D_102028D3(int index, int count);
    void D_10202A77(int index, int count);
    void D_10202E14(int index, int count);
    void D_102030F8(int index, int count);
    void D_102032E2(int index, int count);
    void D_1070110E(int index, int count);
    void D_10701433(int index, int count);
    void D_1074103C(int index, int count);
    void D_10741122(int index, int count);
    void D_109010F0(int index, int count);
    void D_109013E3(int index, int count);
    void D_11001064(int index, int count);
    void D_11002054(int index, int count);
    void D_110020DB(int index, int count);
    void D_110023F6(int index, int count);
    void func_10002020(int index, int count);
    void func_10002110(int index, int count);
    void func_10006480(int index, int count);
    void func_10006530(int index, int count);
    void func_10176E70(int index, int count);
};
#endif
