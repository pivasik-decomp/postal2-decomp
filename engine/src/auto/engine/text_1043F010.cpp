struct Elem_1043F010 { unsigned char pad[4]; };
struct Arr_1043F010 {
    Elem_1043F010* Data;
    int Num, Max;
    Elem_1043F010& operator()(int i);
};
Elem_1043F010& Arr_1043F010::operator()(int i) {
    return Data[i];
}
