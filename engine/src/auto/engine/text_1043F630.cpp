struct Elem_1043F630 { unsigned char pad[8]; };
struct Arr_1043F630 {
    Elem_1043F630* Data;
    int Num, Max;
    Elem_1043F630& operator()(int i);
};
Elem_1043F630& Arr_1043F630::operator()(int i) {
    return Data[i];
}
