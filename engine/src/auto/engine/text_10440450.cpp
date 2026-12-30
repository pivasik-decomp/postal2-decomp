struct Elem_10440450 { unsigned char pad[76]; };
struct Arr_10440450 {
    Elem_10440450* Data;
    int Num, Max;
    Elem_10440450& operator()(int i);
};
Elem_10440450& Arr_10440450::operator()(int i) {
    return Data[i];
}
