struct Elem_1043EF90 { unsigned char pad[4]; };
struct Arr_1043EF90 {
    Elem_1043EF90* Data;
    int Num, Max;
    Elem_1043EF90& operator()(int i);
};
Elem_1043EF90& Arr_1043EF90::operator()(int i) {
    return Data[i];
}
