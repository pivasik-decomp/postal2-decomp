struct Elem_10440730 { unsigned char pad[52]; };
struct Arr_10440730 {
    Elem_10440730* Data;
    int Num, Max;
    Elem_10440730& operator()(int i);
};
Elem_10440730& Arr_10440730::operator()(int i) {
    return Data[i];
}
