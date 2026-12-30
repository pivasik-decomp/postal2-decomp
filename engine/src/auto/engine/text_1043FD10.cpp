struct Elem_1043FD10 { unsigned char pad[72]; };
struct Arr_1043FD10 {
    Elem_1043FD10* Data;
    int Num, Max;
    Elem_1043FD10& operator()(int i);
};
Elem_1043FD10& Arr_1043FD10::operator()(int i) {
    return Data[i];
}
