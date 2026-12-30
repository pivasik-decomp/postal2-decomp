struct Elem_10440A40 { unsigned char pad[104]; };
struct Arr_10440A40 {
    Elem_10440A40* Data;
    int Num, Max;
    Elem_10440A40& operator()(int i);
};
Elem_10440A40& Arr_10440A40::operator()(int i) {
    return Data[i];
}
