struct Elem_1043F330 { unsigned char pad[56]; };
struct Arr_1043F330 {
    Elem_1043F330* Data;
    int Num;
    int Max;
    Elem_1043F330& operator()(int i);
};
Elem_1043F330& Arr_1043F330::operator()(int i) {
    return Data[i];
}
