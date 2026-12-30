struct Elem_1043FD90 { unsigned char pad[20]; };
struct Arr_1043FD90 {
    Elem_1043FD90* Data;
    int Num, Max;
    Elem_1043FD90& operator()(int i);
};
Elem_1043FD90& Arr_1043FD90::operator()(int i) {
    return Data[i];
}
