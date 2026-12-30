struct Elem_1043F030 { unsigned char pad[4]; };
struct Arr_1043F030 {
    Elem_1043F030* Data;
    int Num, Max;
    Elem_1043F030& operator()(int i);
};
Elem_1043F030& Arr_1043F030::operator()(int i) {
    return Data[i];
}
