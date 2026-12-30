struct Elem_1043F4E0 { unsigned char pad[92]; };
struct Arr_1043F4E0 {
    Elem_1043F4E0* Data;
    int Num, Max;
    Elem_1043F4E0& operator()(int i);
};
Elem_1043F4E0& Arr_1043F4E0::operator()(int i) {
    return Data[i];
}
