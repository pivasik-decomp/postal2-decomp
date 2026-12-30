struct Elem_1043FCF0 { unsigned char pad[72]; };
struct Arr_1043FCF0 {
    Elem_1043FCF0* Data;
    int Num, Max;
    Elem_1043FCF0& operator()(int i);
};
Elem_1043FCF0& Arr_1043FCF0::operator()(int i) {
    return Data[i];
}
