
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray();
};
struct MyArr2 : public FArray {
    void Remove(int Index, int Count);
    ~MyArr2() { Remove(0, ArrayNum); }
};
void __cdecl Force(MyArr2* a) { a->~MyArr2(); }
