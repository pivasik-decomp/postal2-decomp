struct Elem_1043F290 { unsigned char pad[8]; };
struct Arr_1043F290 {
    Elem_1043F290* Data;
    int Num, Max;
    Elem_1043F290& operator()(int i);
};
Elem_1043F290& Arr_1043F290::operator()(int i) {
    return Data[i];
}
