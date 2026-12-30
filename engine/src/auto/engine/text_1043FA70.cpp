struct Elem_1043FA70 { unsigned char pad[12]; };
struct Arr_1043FA70 {
    Elem_1043FA70* Data;
    int Num, Max;
    Elem_1043FA70& operator()(int i);
};
Elem_1043FA70& Arr_1043FA70::operator()(int i) {
    return Data[i];
}
