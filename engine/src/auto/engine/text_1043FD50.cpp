struct Elem_1043FD50 { unsigned char pad[24]; };
struct Arr_1043FD50 {
    Elem_1043FD50* Data;
    int Num, Max;
    Elem_1043FD50& operator()(int i);
};
Elem_1043FD50& Arr_1043FD50::operator()(int i) {
    return Data[i];
}
