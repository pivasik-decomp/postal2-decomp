struct Arr {
    unsigned char* Data;
    unsigned char* __thiscall func_10123050(int i) {
        return Data + i;
    }
};
unsigned char* (Arr::*force_10123050)(int) = &Arr::func_10123050;
