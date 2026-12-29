typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UEnum {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UEnum::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
