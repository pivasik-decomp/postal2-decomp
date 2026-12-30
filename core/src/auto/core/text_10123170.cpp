struct Elem8 { char pad[8]; };
struct TArray8 {
    Elem8* Data;
    int ArrayNum;
    int ArrayMax;
    Elem8& operator()(int i);
};
Elem8& TArray8::operator()(int i) {
    return Data[i];
}
