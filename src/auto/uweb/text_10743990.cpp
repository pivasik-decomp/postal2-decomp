
void __stdcall VecCtorIter(void* ptr, unsigned int size, int count, void (__thiscall *pCtor)(void*)) {
    while (--count >= 0) {
        pCtor(ptr);
        ptr = (char*)ptr + size;
    }
}
