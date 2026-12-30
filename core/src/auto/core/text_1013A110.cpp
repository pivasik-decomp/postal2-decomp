
void appMemzero(void* Dest, int Count);
extern "C" __declspec(dllimport) wchar_t* __cdecl _itow(int Value, wchar_t* Buffer, int Radix);
wchar_t* appItoa(int Value) {
    static wchar_t Buffer[20];
    appMemzero(Buffer, sizeof(Buffer));
    return _itow(Value, Buffer, 10);
}
