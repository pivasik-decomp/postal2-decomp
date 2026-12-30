struct Elem_10440540 { unsigned char pad[164]; };
struct Arr_10440540 {
    Elem_10440540* Data;
    int Num, Max;
    Elem_10440540& operator()(int i);
};
Elem_10440540& Arr_10440540::operator()(int i) {
    return Data[i];
}
