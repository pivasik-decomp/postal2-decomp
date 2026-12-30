struct Elem_10440820 { unsigned char pad[20]; };
struct Arr_10440820 {
    Elem_10440820* Data;
    int Num, Max;
    Elem_10440820& operator()(int i);
};
Elem_10440820& Arr_10440820::operator()(int i) {
    return Data[i];
}
