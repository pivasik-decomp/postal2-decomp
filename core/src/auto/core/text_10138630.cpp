
struct FString {
    wchar_t* Data;
    int ArrayNum;
    int ArrayMax;
    FString& operator+=(const wchar_t* Str);
};
struct FOutputDeviceString {
    void* VTable;
    FString Text;
    void Serialize(const wchar_t* V, int Event);
};
void FOutputDeviceString::Serialize(const wchar_t* V, int Event) {
    Text += V;
}
