struct UObject; struct UNameProperty { char pad[0x34]; int ArrayDim; int ElementSize; void CopyCompleteValue(void* Dest, void* Src, UObject* SuperObject) const; };
void UNameProperty::CopyCompleteValue(void* Dest, void* Src, UObject* SuperObject) const { if (ArrayDim == 1) *(int*)Dest = *(int*)Src; else for (int i = 0; i < ArrayDim; i++) ((int*)Dest)[i] = ((int*)Src)[i]; }
