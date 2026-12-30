struct Elem_10440500 { unsigned char pad[20]; };
struct Arr_10440500 {
    Elem_10440500* Data;
    int Num, Max;
    Elem_10440500& operator()(int i);
};
Elem_10440500& Arr_10440500::operator()(int i) {
    return Data[i];
}
