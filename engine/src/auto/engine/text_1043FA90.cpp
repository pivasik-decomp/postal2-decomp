struct Elem_1043FA90 { unsigned char pad[12]; };
struct Arr_1043FA90 {
    Elem_1043FA90* Data;
    int Num, Max;
    Elem_1043FA90& operator()(int i);
};
Elem_1043FA90& Arr_1043FA90::operator()(int i) {
    return Data[i];
}
