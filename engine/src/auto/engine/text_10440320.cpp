struct Elem_10440320 { unsigned char pad[4]; };
struct Arr_10440320 {
    Elem_10440320* Data;
    int Num, Max;
    Elem_10440320& operator()(int i);
};
Elem_10440320& Arr_10440320::operator()(int i) {
    return Data[i];
}
