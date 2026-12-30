struct Elem_10440480 { unsigned char pad[72]; };
struct Arr_10440480 {
    Elem_10440480* Data;
    int Num, Max;
    Elem_10440480& operator()(int i);
};
Elem_10440480& Arr_10440480::operator()(int i) {
    return Data[i];
}
