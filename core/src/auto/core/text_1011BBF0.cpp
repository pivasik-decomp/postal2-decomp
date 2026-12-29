typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UExporter {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UExporter::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
