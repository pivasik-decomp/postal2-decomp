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

#pragma optimize("y", off)
char * func_10146F60(char *string)
{
    char *start = string;
    char *left = string;
    char ch;
    unsigned int len;

    len = strlen(string);
    if (len == 0)
        return start;
    string += len - 1;

    while (left < string) {
        ch = *left;
        *left++ = *string;
        *string-- = ch;
    }
    return start;
}
#pragma optimize("y", on)
u32 func_10146F90(int ch, u32 mask)
{
    u32 out;
    u16 *table = D_1015CC80;
    char buf[3];
    int len;

    if ((u32)(ch + 1) <= 0x100)
        return (u32)table[ch] & mask;

    if (table[(ch >> 8) & 0xff] & 0x8000) {
        buf[0] = (char)(ch >> 8);
        buf[1] = (char)ch;
        buf[2] = 0;
        len = 2;
    } else {
        buf[0] = (char)ch;
        buf[1] = 0;
        len = 1;
    }

    if (func_10148190(1, buf, len, (int *)&out, 0, 0) == 0)
        return 0;

    return (out & 0xffff) & mask;
}

#pragma optimize("", on)
