struct Elem_10440120 { unsigned char pad[12]; };
struct Arr_10440120 {
    Elem_10440120* Data;
    int Num, Max;
    Elem_10440120& operator()(int i);
};
Elem_10440120& Arr_10440120::operator()(int i) {
    return Data[i];
}
