struct Elem_10440720 { unsigned char pad[52]; };
struct Arr_10440720 {
    Elem_10440720* Data;
    int Num, Max;
    Elem_10440720& operator()(int i);
};
Elem_10440720& Arr_10440720::operator()(int i) {
    return Data[i];
}
