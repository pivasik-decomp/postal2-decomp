// --- repacked from src/auto/core/w254_func_1013F980.cpp (0x1013F980) ---
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
template<class T> struct TArray : public FArray {
    int Add(int n = 1) {
        int i = ArrayNum;
        if ((ArrayNum += n) > ArrayMax) {
            ArrayMax = ArrayNum + 3 * ArrayNum / 8 + 32;
            Realloc(sizeof(T));
        }
        return i;
    }
    int __thiscall AddItem(const T& Item);
};
template<class T> int TArray<T>::AddItem(const T& Item) {
    int i = Add(1);
    ((T*)Data)[i] = Item;
    return i;
}
template int TArray<int>::AddItem(const int& Item);
