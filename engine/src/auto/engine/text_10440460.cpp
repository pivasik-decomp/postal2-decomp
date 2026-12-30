struct Elem_10440460 { unsigned char pad[72]; };
struct Arr_10440460 {
    Elem_10440460* Data;
    int Num, Max;
    Elem_10440460& operator()(int i);
};
Elem_10440460& Arr_10440460::operator()(int i) {
    return Data[i];
}
