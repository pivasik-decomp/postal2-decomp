struct Elem_1043FCD0 { unsigned char pad[12]; };
struct Arr_1043FCD0 {
    Elem_1043FCD0* Data;
    int Num, Max;
    Elem_1043FCD0& operator()(int i);
};
Elem_1043FCD0& Arr_1043FCD0::operator()(int i) {
    return Data[i];
}
