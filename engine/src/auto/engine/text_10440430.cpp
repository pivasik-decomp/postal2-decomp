struct Elem_10440430 { unsigned char pad[76]; };
struct Arr_10440430 {
    Elem_10440430* Data;
    int Num, Max;
    Elem_10440430& operator()(int i);
};
Elem_10440430& Arr_10440430::operator()(int i) {
    return Data[i];
}
