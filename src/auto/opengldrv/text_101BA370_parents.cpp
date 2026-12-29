struct __declspec(dllimport) UObject {
    static void operator delete(void* Object, unsigned int Size);
};
struct UBoolProperty : public UObject {
    __declspec(dllimport) void Dtor();
    void* ScalarDtor(unsigned int f);
};
struct UFloatProperty : public UObject {
    __declspec(dllimport) void Dtor();
    void* ScalarDtor(unsigned int f);
};
struct UIntProperty : public UObject {
    __declspec(dllimport) void Dtor();
    void* ScalarDtor(unsigned int f);
};

void* UBoolProperty::ScalarDtor(unsigned int f) {
    Dtor();
    if (f & 1) UObject::operator delete(this, 0x70);
    return this;
}
void* UFloatProperty::ScalarDtor(unsigned int f) {
    Dtor();
    if (f & 1) UObject::operator delete(this, 0x6C);
    return this;
}
void* UIntProperty::ScalarDtor(unsigned int f) {
    Dtor();
    if (f & 1) UObject::operator delete(this, 0x6C);
    return this;
}
