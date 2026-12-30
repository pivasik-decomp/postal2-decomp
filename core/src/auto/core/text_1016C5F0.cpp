extern void* GError;
extern char GPrivateStaticClass;
extern void* __cdecl StaticLoadObject(void* Class, void* InOuter, const wchar_t* Name, const wchar_t* Filename, unsigned int LoadFlags, void* Sandbox, int bAllow, void* Unused);

void* __cdecl LoadObjectHelper(void* Dummy, void* Outer, const wchar_t* Name, const wchar_t* Filename) {
    return StaticLoadObject(&GPrivateStaticClass, Outer, Name, Filename, 0, GError, 0, 0);
}
