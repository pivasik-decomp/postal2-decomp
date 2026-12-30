extern "C" void __fastcall func_10467640(char* self, int edx, int val) {
    if (*(int*)(self + 0x4)) {
        char* child = *(char**)(self + 0x50);
        *(int*)(child + 0x58) = val;
    } else {
        *(int*)(self + 0x80) = val;
    }
}
