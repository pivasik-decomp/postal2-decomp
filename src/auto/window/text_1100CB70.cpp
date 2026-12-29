extern "C" __declspec(dllimport) char* __cdecl strncpy(char*, const char*, unsigned int);
extern "C" int D_11075B54;
extern "C" int D_11075B58;
extern "C" char* D_11075B50;
extern "C" int __stdcall func_1100CB70(int, char* dst, int len, int* out) {
    int rem = D_11075B54 - D_11075B58;
    if (rem < len) {
        strncpy(dst, D_11075B50, rem);
        *out = D_11075B54 - D_11075B58;
        return 0;
    } else {
        strncpy(dst, D_11075B50, len);
        D_11075B50 += len;
        *out = len;
        return 0;
    }
}
