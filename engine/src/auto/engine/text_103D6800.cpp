struct Elem_103D6800 { unsigned char pad[4]; };
struct Arr_103D6800 {
    Elem_103D6800* Data;
    int Num, Max;
    Elem_103D6800& operator()(int i);
};
Elem_103D6800& Arr_103D6800::operator()(int i) {
    return Data[i];
}
