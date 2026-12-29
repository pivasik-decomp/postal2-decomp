typedef unsigned int size_t;
inline void* operator new(size_t, void* P) { return P; }
struct UState {
    UState();
    static void InternalConstructor(void* X);
};
void UState::InternalConstructor(void* X) {
    new(X) UState();
}
