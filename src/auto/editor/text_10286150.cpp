/* 1 function from 0x10286150 to 0x102861DC, found by Ghidra. */
#include "common.h"

#include "common.h"
extern const wchar_t D_102D1F28[],D_102D1ED0[];__declspec(dllimport) void __cdecl appThrowf(const wchar_t*,...);struct Lexer{char pre[0x60];const wchar_t* text;int length,index,line,prevIndex,prevLine;wchar_t func_10286150(int);wchar_t func_10286EE0();};wchar_t Lexer::func_10286150(int literal){int depth=0;prevIndex=index;prevLine=line;for(;;){wchar_t ch=text[index++];if(ch==0xa)++line;else if(!literal){if(ch==L'/'&&text[index]==L'*'){++depth;++index;continue;}else if(ch==L'*'&&text[index]==L'/'){if(--depth<0)appThrowf(D_102D1ED0);++index;continue;}}if(depth<=0)return ch;if(!ch)appThrowf(D_102D1F28);}}
