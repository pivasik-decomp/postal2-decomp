struct Elem_1043FC50 { unsigned char pad[8]; };
struct Arr_1043FC50 {
    Elem_1043FC50* Data;
    int Num, Max;
    Elem_1043FC50& operator()(int i);
};
Elem_1043FC50& Arr_1043FC50::operator()(int i) {
    return Data[i];
}
