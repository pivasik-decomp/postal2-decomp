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
