struct Elem_1043FD70 { unsigned char pad[20]; };
struct Arr_1043FD70 {
    Elem_1043FD70* Data;
    int Num, Max;
    Elem_1043FD70& operator()(int i);
};
Elem_1043FD70& Arr_1043FD70::operator()(int i) {
    return Data[i];
}
