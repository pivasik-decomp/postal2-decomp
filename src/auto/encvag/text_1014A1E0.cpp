/* 7 functions from 0x1014A1E0 to 0x1014AFB8, found by Ghidra. */
#include "common.h"

extern "C" int(__stdcall *const _imp__GetLocaleInfoW)(unsigned int Locale, unsigned int LCType, void *lpLCData,
                                                      int cchData);
extern "C" int(__stdcall *const _imp__GetLocaleInfoA)(unsigned int Locale, unsigned int LCType, char *lpLCData,
                                                      int cchData);
extern "C" int(__stdcall *const _imp__MultiByteToWideChar)(unsigned int CodePage, unsigned long dwFlags,
                                                           const char *lpMultiByteStr, int cbMultiByte,
                                                           void *lpWideCharStr, int cchWideChar);

extern int D_1016033C;
extern int D_101601F0;

void *func_10142E60(unsigned int size);
void func_10142CE0(void *p);

int func_1014A5B0(unsigned int Locale, unsigned int LCType, void *lpLCData, int cchData, unsigned int code_page)
{
    int retval;
    char *buf;
    int (__stdcall *pGetLocaleInfoW)(unsigned int, unsigned int, void *, int);

    pGetLocaleInfoW = _imp__GetLocaleInfoW;

    if (D_1016033C == 0) {
        if (pGetLocaleInfoW(0, 1, NULL, 0) != 0)
            D_1016033C = 1;
        else {
            if (_imp__GetLocaleInfoA(0, 1, NULL, 0) == 0)
                return 0;
            D_1016033C = 2;
        }
    }

    if (D_1016033C == 1)
        return pGetLocaleInfoW(Locale, LCType, lpLCData, cchData);

    if (D_1016033C != 2)
        return D_1016033C;

    if (code_page == 0)
        code_page = D_101601F0;

    retval = _imp__GetLocaleInfoA(Locale, LCType, NULL, 0);
    if (retval == 0)
        return 0;

    buf = (char *)func_10142E60(retval);
    if (buf == NULL)
        return 0;

    if (_imp__GetLocaleInfoA(Locale, LCType, buf, retval) == 0)
        goto error;

    if (cchData == 0)
        retval = _imp__MultiByteToWideChar(code_page, 1, buf, -1, NULL, 0);
    else
        retval = _imp__MultiByteToWideChar(code_page, 1, buf, -1, lpLCData, cchData);

    if (retval == 0)
        goto error;

    func_10142CE0(buf);
    return retval;

error:
    func_10142CE0(buf);
    return 0;
}
