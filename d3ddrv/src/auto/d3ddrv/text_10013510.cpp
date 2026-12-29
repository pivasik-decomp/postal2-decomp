extern "C" void __stdcall func_10013510(void* Ptr, int Stride, int Count, void (__thiscall *Fn)(void*)) {
    while (--Count >= 0) {
        Fn(Ptr);
        Ptr = (char*)Ptr + Stride;
    }
}
