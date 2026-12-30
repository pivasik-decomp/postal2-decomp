struct FArray {
    void* Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
    void __thiscall func_10453690(const unsigned char& B);
};
void FArray::func_10453690(const unsigned char& B) {
    int i = Add(1, 1);
    ((unsigned char*)Data)[i] = B;
}
