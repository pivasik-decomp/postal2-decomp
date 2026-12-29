/* 8 functions from 0x1002DBF0 to 0x1002E106, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void func_1002DF99(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int func_1002DE67(...);
  func_1002DE67(param_1,param_2,param_3,0);
  return;
}


struct StrFlt_1002DDB7 {
    int sign;
    int decpt;
    int text_len;
    char *mantissa;
};
extern "C" int *__cdecl func_1002C177(void);
extern "C" void __cdecl func_1002BD6F(void);
extern "C" unsigned int __cdecl func_1002D970(const char *s);
extern "C" void *__cdecl func_1002D180(void *dst, const void *src, unsigned int n);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_1002DDB7(char *buf, unsigned int sizeInBytes, int digits, StrFlt_1002DDB7 *pflt) {
    int fzero = 0;
    char *pbuf = buf;
    char *mantissa = pflt->mantissa;
    if (!buf) {
        *func_1002C177() = 22;
        func_1002BD6F();
        return 22;
    }
    if (sizeInBytes <= 0) {
        *func_1002C177() = 22;
        func_1002BD6F();
        return 22;
    }
    *buf = '\0';
    if (sizeInBytes <= (unsigned int)((digits > 0 ? digits : 0) + 1)) {
        *func_1002C177() = 34;
        func_1002BD6F();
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
        func_1002D180(buf, buf + 1, func_1002D970(buf + 1) + 1);
    }
    return 0;
}
#pragma optimize("", on)



struct Ld12_1002DFB1 {
    unsigned char ld12[12];
};
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_1002DFB1(Ld12_1002DFB1 *pld12, double *px) {
    unsigned short exp;
    unsigned short sign;
    unsigned int manhi, manlo;
    unsigned int msb = 0x80000000u;

    unsigned int *p = (unsigned int*)px;
    manlo = p[0];
    manhi = p[1];
    unsigned short top = ((unsigned short*)px)[3];
    sign = top & 0x8000;
    exp = (top >> 4) & 0x07ff;
    manhi &= 0x000fffff;

    if (exp == 0) {
        if (manhi == 0 && manlo == 0) {
            *(unsigned int*)(pld12->ld12 + 0) = 0;
            *(unsigned int*)(pld12->ld12 + 4) = 0;
            *(unsigned short*)(pld12->ld12 + 8) = sign;
            return;
        }
        exp = 0x3c01;
        msb = 0;
    } else if (exp == 0x07ff) {
        exp = 0x7fff;
    } else {
        exp += 0x3c00;
    }

    manhi = (manhi << 11) | (manlo >> 21) | msb;
    manlo <<= 11;
    *(unsigned int*)(pld12->ld12 + 0) = manlo;
    *(unsigned int*)(pld12->ld12 + 4) = manhi;

    while ((manhi & 0x80000000u) == 0) {
        manhi = (manhi << 1) | (manlo >> 31);
        manlo <<= 1;
        *(unsigned int*)(pld12->ld12 + 0) = manlo;
        exp--;
    }
    *(unsigned int*)(pld12->ld12 + 4) = manhi;
    *(unsigned short*)(pld12->ld12 + 8) = sign | exp;
}
#pragma optimize("", on)


/* _func_1002E079 */
struct Ld10_func_1002E079 {
    unsigned char ld[10];
};
struct StrFltOut_func_1002E079 {
    int sign;         // +0x00
    int decpt;        // +0x04
    int flag;         // +0x08
    char *mantissa;   // +0x0C
};
struct Fos_func_1002E079 {
    short exp;        // +0x00
    char sign;        // +0x02
    char pad;         // +0x03
    char man[22];     // +0x04
};
extern "C" int __cdecl func_100311F7(Ld10_func_1002E079 ld, int ndig, int output_flags, Fos_func_1002E079 *fos);
extern "C" int __cdecl func_1002D91B(char *dst, unsigned int sizeInBytes, const char *src);
extern "C" __declspec(noreturn) void __cdecl func_1002BD7F(const wchar_t *, const wchar_t *, const wchar_t *, unsigned int, unsigned int);

#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" StrFltOut_func_1002E079* __cdecl func_1002E079(double x, StrFltOut_func_1002E079 *flt, char *resultstr, unsigned int sizeInBytes) {
    Ld12_1002DFB1 ld12;
    Fos_func_1002E079 fos;
    func_1002DFB1(&ld12, &x);
    flt->flag = func_100311F7(*(Ld10_func_1002E079 *)&ld12, 17, 0, &fos);
    flt->sign = fos.sign;
    flt->decpt = fos.exp;
    if (func_1002D91B(resultstr, sizeInBytes, fos.man) != 0) {
        func_1002BD7F(0, 0, 0, 0, 0);
    }
    flt->mantissa = resultstr;
    return flt;
}

#pragma optimize("", on)
