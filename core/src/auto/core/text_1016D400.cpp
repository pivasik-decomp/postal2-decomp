struct Elem16 { char pad[16]; };
struct TArray16 {
    Elem16* Data;
    int ArrayNum;
    int ArrayMax;
    Elem16& operator()(int i);
};
Elem16& TArray16::operator()(int i) {
    return Data[i];
}
