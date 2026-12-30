struct Elem_10440520 { unsigned char pad[52]; };
struct Arr_10440520 {
    Elem_10440520* Data;
    int Num, Max;
    Elem_10440520& operator()(int i);
};
Elem_10440520& Arr_10440520::operator()(int i) {
    return Data[i];
}
