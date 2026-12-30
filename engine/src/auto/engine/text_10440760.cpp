struct Elem_10440760 { unsigned char pad[284]; };
struct Arr_10440760 {
    Elem_10440760* Data;
    int Num, Max;
    Elem_10440760& operator()(int i);
};
Elem_10440760& Arr_10440760::operator()(int i) {
    return Data[i];
}
