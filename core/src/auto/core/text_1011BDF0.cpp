typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct ULinker {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* ULinker::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
