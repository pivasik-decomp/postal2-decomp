struct Elem_10440A00 { unsigned char pad[8]; };
struct Arr_10440A00 {
    Elem_10440A00* Data;
    int Num, Max;
    Elem_10440A00& operator()(int i);
};
Elem_10440A00& Arr_10440A00::operator()(int i) {
    return Data[i];
}
