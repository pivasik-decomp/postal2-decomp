struct Elem_10440420 { unsigned char pad[76]; };
struct Arr_10440420 {
    Elem_10440420* Data;
    int Num, Max;
    Elem_10440420& operator()(int i);
};
Elem_10440420& Arr_10440420::operator()(int i) {
    return Data[i];
}
