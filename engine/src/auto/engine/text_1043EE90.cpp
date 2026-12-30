struct Elem_1043EE90 { unsigned char pad[4]; };
struct Arr_1043EE90 {
    Elem_1043EE90* Data;
    int Num, Max;
    Elem_1043EE90& operator()(int i);
};
Elem_1043EE90& Arr_1043EE90::operator()(int i) {
    return Data[i];
}
