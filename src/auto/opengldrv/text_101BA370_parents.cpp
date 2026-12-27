#include "common.h"
class UObject { public: __declspec(dllimport) static void operator delete(void*, unsigned int); };

class UBoolProperty { public: __declspec(dllimport) virtual ~UBoolProperty(); };
void* __fastcall func_101BA5A0(UBoolProperty* self, void*, unsigned int flags) { self->UBoolProperty::~UBoolProperty(); if (flags & 1) UObject::operator delete(self, 112); return self; }

class UFloatProperty { public: __declspec(dllimport) virtual ~UFloatProperty(); };
void* __fastcall func_101BA5D0(UFloatProperty* self, void*, unsigned int flags) { self->UFloatProperty::~UFloatProperty(); if (flags & 1) UObject::operator delete(self, 108); return self; }

class UIntProperty { public: __declspec(dllimport) virtual ~UIntProperty(); };
void* __fastcall func_101BA600(UIntProperty* self, void*, unsigned int flags) { self->UIntProperty::~UIntProperty(); if (flags & 1) UObject::operator delete(self, 108); return self; }
