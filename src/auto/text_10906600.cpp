void __stdcall VecCtor(void* ptr, unsigned int size, int count, void (__thiscall* ctor)(void*)) {
    while (--count >= 0) {
        ctor(ptr);
        ptr = (char*)ptr + size;
    }
}
