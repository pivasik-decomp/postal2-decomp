/* 1 function from 0x10745B80 to 0x10745B89, found by Ghidra. */
#include "common.h"

class FString{public:int v[3];__declspec(dllimport) FString(const wchar_t*);__declspec(dllimport) FString(const FString&);__declspec(dllimport) FString& operator=(const FString&);__declspec(dllimport) int operator==(const FString&)const;__declspec(dllimport) int operator==(const wchar_t*)const;__declspec(dllimport) const wchar_t* operator*()const;};
class Map{public:FString* D_10741163(const wchar_t*,const wchar_t*);FString* func_10745B80(const wchar_t*,const wchar_t*);};FString* Map::func_10745B80(const wchar_t* k,const wchar_t* v){return D_10741163(k,v);}
