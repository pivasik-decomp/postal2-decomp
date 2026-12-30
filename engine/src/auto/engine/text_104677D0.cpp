extern "C" void __fastcall func_104677D0(char* self, int edx, int val) {
    if (*(int*)(self + 0x4)) {
        char* child = *(char**)(self + 0x50);
        *(int*)(child + 0x5c) = val;
    } else {
        *(int*)(self + 0x84) = val;
    }
}
