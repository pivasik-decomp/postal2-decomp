
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* hObject);
struct MyArch7020 {
    char Pad0[44];
    int ArIsError;
    char Pad1[60 - 48];
    void* File;
    int Close();
};
int MyArch7020::Close() {
    if (File)
        CloseHandle(File);
    File = 0;
    return !ArIsError;
}
