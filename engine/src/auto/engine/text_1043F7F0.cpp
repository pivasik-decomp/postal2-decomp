struct Elem_1043F7F0 { unsigned char pad[136]; };
struct Arr_1043F7F0 {
    Elem_1043F7F0* Data;
    int Num, Max;
    Elem_1043F7F0& operator()(int i);
};
Elem_1043F7F0& Arr_1043F7F0::operator()(int i) {
    return Data[i];
}
