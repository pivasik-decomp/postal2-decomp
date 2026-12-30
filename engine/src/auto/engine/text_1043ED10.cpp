struct Elem_1043ED10 { unsigned char pad[4]; };
struct Arr_1043ED10 {
    Elem_1043ED10* Data;
    int Num, Max;
    Elem_1043ED10& operator()(int i);
};
Elem_1043ED10& Arr_1043ED10::operator()(int i) {
    return Data[i];
}
