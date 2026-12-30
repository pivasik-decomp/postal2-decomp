struct Elem_10440800 { unsigned char pad[20]; };
struct Arr_10440800 {
    Elem_10440800* Data;
    int Num, Max;
    Elem_10440800& operator()(int i);
};
Elem_10440800& Arr_10440800::operator()(int i) {
    return Data[i];
}
