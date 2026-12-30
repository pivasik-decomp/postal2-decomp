struct Elem_10440440 { unsigned char pad[76]; };
struct Arr_10440440 {
    Elem_10440440* Data;
    int Num, Max;
    Elem_10440440& operator()(int i);
};
Elem_10440440& Arr_10440440::operator()(int i) {
    return Data[i];
}
