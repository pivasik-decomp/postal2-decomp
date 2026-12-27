/* 1 function from 0x1101E440 to 0x1101E47E, found by Ghidra. */
#include "common.h"

#include "common.h"
extern int D_1104B7D8;extern const wchar_t D_1104BB94[];extern const char D_11051970[];class __single_inheritance C;struct Del{int* table;C* self;void(C::*method)();__forceinline Del(C* s,void(C::*m)()):table(&D_1104B7D8),self(s),method(m){} __forceinline Del(const Del& s):table(&D_1104B7D8),self(s.self),method(s.method){}};__declspec(dllimport) const wchar_t* LocalizeGeneral(const char*,const wchar_t*,const wchar_t*);struct C{virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void v5();virtual void v6();virtual void v7();virtual void v8();virtual void v9();virtual void v10();virtual void v11();virtual void v12();virtual void title(const wchar_t*,Del);void D_11002919();void D_11002365();void func_1101E440();};void C::func_1101E440(){D_11002919();title(LocalizeGeneral(D_11051970,D_1104BB94,0),Del(this,&C::D_11002365));}
