typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UFunction {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UFunction::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
