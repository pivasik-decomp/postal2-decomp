extern "C" void __fastcall func_10467540(char* self, int edx, int val) {
    if (*(int*)(self + 0x4)) {
        char* child = *(char**)(self + 0x50);
        *(int*)(child + 0x54) = val;
    } else {
        *(int*)(self + 0x7c) = val;
    }
}
