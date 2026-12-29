struct UObject; struct UObjectProperty { int Identical(const void* A, const void* B) const; };
int UObjectProperty::Identical(const void* A, const void* B) const { return *(UObject**)A == (B ? *(UObject**)B : 0); }
