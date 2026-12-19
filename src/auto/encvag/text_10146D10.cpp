/* 5 functions from 0x10146D10 to 0x10147064, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) int __stdcall LCMapStringA(unsigned int Locale, unsigned long dwMapFlags,
                                                           const char *lpSrcStr, int cchSrc, char *lpDestStr,
                                                           int cchDest);
extern "C" __declspec(dllimport) int __stdcall LCMapStringW(unsigned int Locale, unsigned long dwMapFlags,
                                                           const wchar_t *lpSrcStr, int cchSrc, wchar_t *lpDestStr,
                                                           int cchDest);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned int CodePage, unsigned long dwFlags,
                                                                  const char *lpMultiByteStr, int cbMultiByte,
                                                                  wchar_t *lpWideCharStr, int cchWideChar);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(unsigned int CodePage, unsigned long dwFlags,
                                                                  const wchar_t *lpWideCharStr, int cchWideChar,
                                                                  char *lpMultiByteStr, int cbMultiByte,
                                                                  const char *lpDefaultChar, int *lpUsedDefaultChar);

extern int D_101601D4;
extern int D_101601F0;
extern char D_101582F8;
extern char D_101582FC;

int func_10146F30(const char *str, int maxlen);
void *func_10142E60(unsigned int size);
void func_10142CE0(void *p);
