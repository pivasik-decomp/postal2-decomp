typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UDelegateProperty {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UDelegateProperty::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
