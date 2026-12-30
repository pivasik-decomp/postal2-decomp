
extern "C" const char* gTableKeys[];
extern "C" int gTableVals[];
extern "C" int __cdecl CmpFn(const char* a, const char* b, int n);
extern "C" int __cdecl func_1002E293(const char* Key) {
    int Lo = 0;
    int Hi = 0xe3;
    while (Lo <= Hi) {
        int Mid = (Lo + Hi) / 2;
        int c = CmpFn(Key, gTableKeys[Mid * 2], 0x55);
        if (c == 0)
            return gTableVals[Mid * 2];
        if (c < 0)
            Hi = Mid - 1;
        else
            Lo = Mid + 1;
    }
    return -1;
}
