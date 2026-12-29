/* 1 function from 0x11113C50 to 0x11113C56, found by Ghidra. */
#include "common.h"

/* Batch 68 mangled C++ 6-byte import thunks (aliased via source_aliases.json) */
class UObject {
public:
  UObject* GetOuter() const;
};
extern "C" __declspec(dllimport) UObject* __cdecl B73_27_new_0(void);
#pragma optimize("y", on)
UObject* UObject::GetOuter() const { return B73_27_new_0(); }
#pragma optimize("y", off)
