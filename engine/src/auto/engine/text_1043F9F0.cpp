struct Elem_1043F9F0 { unsigned char pad[40]; };
struct Arr_1043F9F0 {
    Elem_1043F9F0* Data;
    int Num, Max;
    Elem_1043F9F0& operator()(int i);
};
Elem_1043F9F0& Arr_1043F9F0::operator()(int i) {
    return Data[i];
}
