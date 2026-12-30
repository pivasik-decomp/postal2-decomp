struct Elem_1043F530 { unsigned char pad[12]; };
struct Arr_1043F530 {
    Elem_1043F530* Data;
    int Num, Max;
    Elem_1043F530& operator()(int i);
};
Elem_1043F530& Arr_1043F530::operator()(int i) {
    return Data[i];
}
