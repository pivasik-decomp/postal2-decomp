/* 1 function from 0x1103AE10 to 0x1103AE7A, found by Ghidra. */
#include "common.h"

inline void* operator new(unsigned,void* p){return p;}struct WinPoint{long x,y;};struct FPoint{int x,y;__forceinline FPoint(int X,int Y):x(X),y(Y){}};struct FRect{FPoint tl,br;__forceinline FRect(const FPoint& A,const FPoint& B):tl(A),br(B){}};extern "C" __declspec(dllimport) int __stdcall ClientToScreen(void*,WinPoint*);struct C{int vt;void* hwnd;__forceinline FPoint convert(const FPoint& p){WinPoint q={p.x,p.y};ClientToScreen(hwnd,&q);return FPoint(q.x,q.y);}FRect* func_1103AE10(FRect*,const FRect&);};FRect* C::func_1103AE10(FRect* out,const FRect& src){__assume(out!=0);new(out) FRect(convert(src.tl),convert(src.br));return out;}
