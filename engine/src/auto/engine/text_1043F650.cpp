struct Elem_1043F650 { unsigned char pad[4]; };
struct Arr_1043F650 {
    Elem_1043F650* Data;
    int Num, Max;
    Elem_1043F650& operator()(int i);
};
Elem_1043F650& Arr_1043F650::operator()(int i) {
    return Data[i];
}
