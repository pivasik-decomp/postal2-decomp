typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UStruct {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UStruct::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
