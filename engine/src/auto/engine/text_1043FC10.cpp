struct Elem_1043FC10 { unsigned char pad[260]; };
struct Arr_1043FC10 {
    Elem_1043FC10* Data;
    int Num, Max;
    Elem_1043FC10& operator()(int i);
};
Elem_1043FC10& Arr_1043FC10::operator()(int i) {
    return Data[i];
}
