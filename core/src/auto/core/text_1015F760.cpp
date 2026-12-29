struct Log { virtual void Logf(int a, void* b); };
extern "C" Log* D_101F000C;
extern "C" void* D_1019FF08;
extern "C" void __cdecl func_1015F760(int a) {
    D_101F000C->Logf(a, &D_1019FF08);
}
