
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray();
};
struct MyArr1 : public FArray {
    void Remove(int Index, int Count);
    ~MyArr1() { Remove(0, ArrayNum); }
};
void __cdecl Force(MyArr1* a) { a->~MyArr1(); }
