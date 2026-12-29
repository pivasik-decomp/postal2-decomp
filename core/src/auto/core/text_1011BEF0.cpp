typedef unsigned int size_t;
enum EInternal { EC_InternalConstructor };
struct UObjectExporterT3D {
    static void* operator new(const size_t Size, EInternal* Mem);
};
void* UObjectExporterT3D::operator new(const size_t Size, EInternal* Mem) {
    return (void*)Mem;
}
