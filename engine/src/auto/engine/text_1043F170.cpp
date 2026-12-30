struct Elem_1043F170 { unsigned char pad[4]; };
struct Arr_1043F170 {
    Elem_1043F170* Data;
    int Num, Max;
    Elem_1043F170& operator()(int i);
};
Elem_1043F170& Arr_1043F170::operator()(int i) {
    return Data[i];
}
