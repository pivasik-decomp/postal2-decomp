
unsigned int appStrCrc(const wchar_t* Data);
struct FTextBuffer {
    char pad[0x34];
    wchar_t* Data;
    int ArrayNum;
    const wchar_t* operator*() const { return ArrayNum ? Data : L""; }
};
struct UStruct {
    int pad[13];
    FTextBuffer* ScriptText; // +0x34
    unsigned int GetScriptTextCRC();
};
unsigned int UStruct::GetScriptTextCRC() {
    return ScriptText ? appStrCrc(**ScriptText) : 0;
}
