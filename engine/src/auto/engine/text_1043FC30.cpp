struct Elem_1043FC30 { unsigned char pad[8]; };
struct Arr_1043FC30 {
    Elem_1043FC30* Data;
    int Num, Max;
    Elem_1043FC30& operator()(int i);
};
Elem_1043FC30& Arr_1043FC30::operator()(int i) {
    return Data[i];
}
