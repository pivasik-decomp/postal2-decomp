struct Elem_1043F710 { unsigned char pad[40]; };
struct Arr_1043F710 {
    Elem_1043F710* Data;
    int Num, Max;
    Elem_1043F710& operator()(int i);
};
Elem_1043F710& Arr_1043F710::operator()(int i) {
    return Data[i];
}
