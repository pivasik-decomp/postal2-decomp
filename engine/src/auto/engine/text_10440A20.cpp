struct Elem_10440A20 { unsigned char pad[8]; };
struct Arr_10440A20 {
    Elem_10440A20* Data;
    int Num, Max;
    Elem_10440A20& operator()(int i);
};
Elem_10440A20& Arr_10440A20::operator()(int i) {
    return Data[i];
}
