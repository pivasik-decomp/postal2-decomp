
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray();
};
struct MyArr3 : public FArray {
    void Remove(int Index, int Count);
    ~MyArr3() { Remove(0, ArrayNum); }
};
void __cdecl Force(MyArr3* a) { a->~MyArr3(); }
