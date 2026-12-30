struct Elem_10440660 { unsigned char pad[328]; };
struct Arr_10440660 {
    Elem_10440660* Data;
    int Num, Max;
    Elem_10440660& operator()(int i);
};
Elem_10440660& Arr_10440660::operator()(int i) {
    return Data[i];
}
