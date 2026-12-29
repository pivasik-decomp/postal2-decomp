struct Elem { char d[16]; };
struct FArray {
    Elem* Data; int ArrayNum; int ArrayMax;
    Elem& At(int i);
};
Elem& FArray::At(int i) { return Data[i]; }
