struct UObject; struct UFloatProperty { char pad[0x34]; int ArrayDim; int ElementSize; void CopyCompleteValue(void* Dest, void* Src, UObject* SuperObject) const; };
void UFloatProperty::CopyCompleteValue(void* Dest, void* Src, UObject* SuperObject) const { if (ArrayDim == 1) *(float*)Dest = *(float*)Src; else for (int i = 0; i < ArrayDim; i++) ((float*)Dest)[i] = ((float*)Src)[i]; }
