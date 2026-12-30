struct Elem_1043F930 { unsigned char pad[40]; };
struct Arr_1043F930 {
    Elem_1043F930* Data;
    int Num, Max;
    Elem_1043F930& operator()(int i);
};
Elem_1043F930& Arr_1043F930::operator()(int i) {
    return Data[i];
}
