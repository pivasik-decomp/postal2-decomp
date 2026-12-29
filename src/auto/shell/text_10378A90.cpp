/* 8 functions from 0x10378A90 to 0x10378FA6, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void func_10378E39(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int func_10378D07(...);
  func_10378D07(param_1,param_2,param_3,0);
  return;
}

/* batch10_stream1: _func_10378C57 (clone of _func_1002DDB7 / _func_10183517, _fptostr) */
struct b10s1_StrFlt {
    int sign;
    int decpt;
    int text_len;
    char *mantissa;
};
extern "C" int *__cdecl func_10377017(void);
extern "C" void __cdecl func_10376C0F(void);
extern "C" unsigned int __cdecl func_10378810(const char *s);
extern "C" void *__cdecl func_10378020(void *dst, const void *src, unsigned int n);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_10378C57(char *buf, unsigned int sizeInBytes, int digits, b10s1_StrFlt *pflt) {
    char *pbuf = buf;
    char *mantissa = pflt->mantissa;
    if (!buf) {
        *func_10377017() = 22;
        func_10376C0F();
        return 22;
    }
    if (sizeInBytes <= 0) {
        *func_10377017() = 22;
        func_10376C0F();
        return 22;
    }
    *buf = '\0';
    if (sizeInBytes <= (unsigned int)((digits > 0 ? digits : 0) + 1)) {
        *func_10377017() = 34;
        func_10376C0F();
        return 34;
    }
    *pbuf++ = '0';
    while (digits > 0) {
        *pbuf++ = (char)((*mantissa) ? (int)*mantissa++ : (int)'0');
        digits--;
    }
    *pbuf = '\0';
    if (digits >= 0 && *mantissa >= '5') {
        pbuf--;
        while (*pbuf == '9') {
            *pbuf-- = '0';
        }
        *pbuf += 1;
    }
    if (*buf == '1') {
        pflt->decpt++;
    } else {
        func_10378020(buf, buf + 1, func_10378810(buf + 1) + 1);
    }
    return 0;
}
#pragma optimize("", on)
