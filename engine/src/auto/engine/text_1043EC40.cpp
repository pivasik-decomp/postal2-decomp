struct Arr_1043EC40 {
    unsigned char* Data;
    int Num, Max;
    unsigned char& operator()(int i);
};
unsigned char& Arr_1043EC40::operator()(int i) {
    return Data[i];
}
