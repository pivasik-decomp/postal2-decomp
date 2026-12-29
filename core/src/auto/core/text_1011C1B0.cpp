typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UTextBuffer {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UTextBuffer::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
