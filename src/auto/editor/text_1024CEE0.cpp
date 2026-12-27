/* 1 function from 0x1024CEE0 to 0x1024CEFF, found by Ghidra. */
#include "common.h"

enum EName{NAME_None=0}; enum EFindName{FNAME_Find=0,FNAME_Add=1}; class FName {public:int Index;__declspec(dllimport) FName();__declspec(dllimport) FName(EName);__declspec(dllimport) FName(const wchar_t*,EFindName);__declspec(dllimport) int operator==(const FName&) const;__declspec(dllimport) int operator!=(const FName&) const;__declspec(dllimport) int GetIndex() const;};
struct func_1024CEE0 { int first; FName nm; int last; func_1024CEE0(); };
func_1024CEE0::func_1024CEE0():first(0),nm(NAME_None),last(0){}
