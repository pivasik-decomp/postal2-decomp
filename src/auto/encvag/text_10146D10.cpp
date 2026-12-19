/* 5 functions from 0x10146D10 to 0x10147064, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) int __stdcall LCMapStringA(unsigned int Locale, unsigned long dwMapFlags,
                                                           const char *lpSrcStr, int cchSrc, char *lpDestStr,
                                                           int cchDest);
extern "C" __declspec(dllimport) int __stdcall LCMapStringW(unsigned int Locale, unsigned long dwMapFlags,
                                                           const void *lpSrcStr, int cchSrc, void *lpDestStr,
                                                           int cchDest);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned int CodePage, unsigned long dwFlags,
                                                                  const char *lpMultiByteStr, int cbMultiByte,
                                                                  void *lpWideCharStr, int cchWideChar);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(unsigned int CodePage, unsigned long dwFlags,
                                                                  const void *lpWideCharStr, int cchWideChar,
                                                                  char *lpMultiByteStr, int cbMultiByte,
                                                                  const char *lpDefaultChar, int *lpUsedDefaultChar);

extern "C" int(__stdcall *const __imp__LCMapStringA)(unsigned int Locale, unsigned long dwMapFlags,
                                                     const char *lpSrcStr, int cchSrc, char *lpDestStr, int cchDest);
extern "C" int(__stdcall *const __imp__LCMapStringW)(unsigned int Locale, unsigned long dwMapFlags,
                                                     const void *lpSrcStr, int cchSrc, void *lpDestStr, int cchDest);
extern "C" int(__stdcall *const __imp__MultiByteToWideChar)(unsigned int CodePage, unsigned long dwFlags,
                                                             const char *lpMultiByteStr, int cbMultiByte,
                                                             void *lpWideCharStr, int cchWideChar);
extern "C" int(__stdcall *const __imp__WideCharToMultiByte)(unsigned int CodePage, unsigned long dwFlags,
                                                             const void *lpWideCharStr, int cchWideChar,
                                                             char *lpMultiByteStr, int cbMultiByte,
                                                             const char *lpDefaultChar, int *lpUsedDefaultChar);

extern "C" int(__stdcall *const _imp__LCMapStringA)(unsigned int Locale, unsigned long dwMapFlags,
                                                    const char *lpSrcStr, int cchSrc, char *lpDestStr, int cchDest);
extern "C" int(__stdcall *const _imp__LCMapStringW)(unsigned int Locale, unsigned long dwMapFlags,
                                                    const void *lpSrcStr, int cchSrc, void *lpDestStr, int cchDest);
extern "C" int(__stdcall *const _imp__MultiByteToWideChar)(unsigned int CodePage, unsigned long dwFlags,
                                                            const char *lpMultiByteStr, int cbMultiByte,
                                                            void *lpWideCharStr, int cchWideChar);
extern "C" int(__stdcall *const _imp__WideCharToMultiByte)(unsigned int CodePage, unsigned long dwFlags,
                                                            const void *lpWideCharStr, int cchWideChar,
                                                            char *lpMultiByteStr, int cbMultiByte,
                                                            const char *lpDefaultChar, int *lpUsedDefaultChar);

extern u16 *D_1015CC80;
int func_10148190(int a0, const char *src, int len, int *dest, int a4, int a5);

extern int D_101601D4;
extern int D_101601F0;
extern char D_101582F8;
extern char D_101582FC;

int func_10146F30(const char *str, int maxlen);
extern "C" unsigned int __cdecl strlen(const char *str);
void *func_10142E60(unsigned int size);
void func_10142CE0(void *p);

int func_10146D10(unsigned int Locale, unsigned long dwMapFlags, const char *lpSrcStr, int cchSrc,
                  char *lpDestStr, int cchDest, unsigned int code_page)
{
    int retval;
    int cchWide;
    u16 *wide_str;
    u16 *dest_str = NULL;

    if (D_101601D4 == 0) {
        if (_imp__LCMapStringA(0, 0x100, &D_101582F8, 1, NULL, 0) != 0)
            D_101601D4 = 2;
        else {
            if (_imp__LCMapStringW(0, 0x100, &D_101582FC, 1, NULL, 0) == 0)
                return 0;
            D_101601D4 = 1;
        }
    }

    if (cchSrc > 0)
        cchSrc = func_10146F30(lpSrcStr, cchSrc);

    if (D_101601D4 == 2)
        return _imp__LCMapStringA(Locale, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest);

    if (D_101601D4 != 1)
        return D_101601D4;

    if (code_page == 0)
        code_page = D_101601F0;

    cchWide = _imp__MultiByteToWideChar(code_page, 9, lpSrcStr, cchSrc, NULL, 0);
    if (cchWide == 0)
        return 0;

    wide_str = (u16 *)func_10142E60(cchWide * 2);
    if (wide_str == NULL)
        return 0;

    if (_imp__MultiByteToWideChar(code_page, 1, lpSrcStr, cchSrc, wide_str, cchWide) == 0)
        goto error;

    retval = _imp__LCMapStringW(Locale, dwMapFlags, wide_str, cchWide, NULL, 0);
    if (retval == 0)
        goto error;

    if (dwMapFlags & 0x400) {
        if (cchDest != 0) {
            if (retval > cchDest)
                goto error;
            if (_imp__LCMapStringW(Locale, dwMapFlags, wide_str, cchWide, lpDestStr, cchDest) == 0)
                goto error;
        }
    } else {
        dest_str = (u16 *)func_10142E60(retval * 2);
        if (dest_str == NULL)
            goto error;
        if (_imp__LCMapStringW(Locale, dwMapFlags, wide_str, cchWide, dest_str, retval) == 0)
            goto error;
        retval = _imp__WideCharToMultiByte(code_page, 0x220, dest_str, retval, lpDestStr, cchDest, NULL, NULL);
        if (retval == 0)
            goto error;
    }

    func_10142CE0(wide_str);
    func_10142CE0(dest_str);
    return retval;

error:
    func_10142CE0(wide_str);
    func_10142CE0(dest_str);
    return 0;
}

int func_10146F30(const char *str, int maxlen)
{
    const char *p = str;
    int n = maxlen;

    while (n != 0 && *p != '\0') {
        p++;
        n--;
    }
    if (*p != '\0')
        return maxlen;
    return p - str;
}

char * func_10146F60(char *string)
{
    char *start = string;
    char *left = string;
    char ch;

    while (*string++)
        ;
    string -= 2;

    while (left < string) {
        ch = *left;
        *left++ = *string;
        *string-- = ch;
    }
    return start;
}

