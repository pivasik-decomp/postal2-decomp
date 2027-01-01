// --- repacked from src/auto/core/w254_func_1017EB50.cpp (0x1017EB50) ---
extern "C" wchar_t* appStrcpy(wchar_t* Dest, const wchar_t* Src);
extern "C" int appSprintf(wchar_t* Dest, const wchar_t* Fmt, ...);
extern "C" void appUnwindf(const wchar_t* Fmt, ...);
extern "C" const wchar_t _D_1019FF84[];
extern "C" const wchar_t _D_101AEAB4[];
extern "C" const wchar_t _D_101A3614[];
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AEBE8[];

struct FStr1017EB50 {
    const wchar_t* Data;
    int Num;
    const wchar_t* operator*() const { return Num ? Data : _D_1019FF84; }
};

class UProp1017EB50 {
public:
    const wchar_t* GetFullName(wchar_t* Str) const;
    void ExportTextItem(wchar_t* ValueStr, unsigned char* PropertyValue, unsigned char* DefaultValue, unsigned int PortFlags) const;
};

void UProp1017EB50::ExportTextItem(wchar_t* ValueStr, unsigned char* PropertyValue, unsigned char* DefaultValue, unsigned int PortFlags) const {
    try {
        FStr1017EB50* Str = (FStr1017EB50*)PropertyValue;
        if (!(PortFlags & 2))
            appStrcpy(ValueStr, **Str);
        else
            appSprintf(ValueStr, _D_101AEAB4, **Str);
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        try {
            appUnwindf(_D_101A3614, GetFullName(0));
        }
        catch (const wchar_t* Err) {
            throw Err;
        }
        catch (...) {
            appUnwindf(_D_101A0014, _D_101AEBE8);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w252_func_1017EF80.cpp (0x1017EF80) ---
struct TArrayI {
    int *Data;
    int ArrayNum;
    int ArrayMax;
    int FindItem(const int &Item, int &Index) const;
};
int TArrayI::FindItem(const int &Item, int &Index) const {
    for (Index = 0; Index < ArrayNum; Index++)
        if (Data[Index] == Item)
            return 1;
    return 0;
}
