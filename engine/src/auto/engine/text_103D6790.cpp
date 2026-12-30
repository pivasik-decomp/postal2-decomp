struct Arr_103D6790 {
    unsigned char* Data;
    int Num, Max;
    unsigned char& operator()(int i);
};
unsigned char& Arr_103D6790::operator()(int i) {
    return Data[i];
}
