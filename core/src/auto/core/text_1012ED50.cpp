typedef unsigned int size_t;
inline void* operator new(size_t, void* P) { return P; }
struct UTextBufferFactory {
    UTextBufferFactory();
    static void InternalConstructor(void* X);
};
void UTextBufferFactory::InternalConstructor(void* X) {
    new(X) UTextBufferFactory();
}
