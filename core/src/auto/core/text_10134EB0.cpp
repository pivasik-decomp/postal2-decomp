struct UObject {
    static const wchar_t* StaticConfigName();
};
const wchar_t* UObject::StaticConfigName() { return L"System"; }
