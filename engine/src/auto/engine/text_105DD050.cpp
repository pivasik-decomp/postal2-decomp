/* 105DD050 */
// --- repacked from Worker 3 Wave 3 (0x105DD050, 0x105DD180, 0x105DD250, 0x105DD300, 0x105DD3B0, 0x105DD480, 0x105DD550, 0x105DD640) ---
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);

extern "C" void* GChannelClasses[8];

template<class T> inline T Max(const T A, const T B) { return (A >= B) ? A : B; }

struct FBitWriter {
    __declspec(dllimport) int GetNumBits();
};

struct FDriver {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int GetVal();
};

#pragma pack(push, 4)
struct FSubDD {
    unsigned char pad0[0x3c];
    FDriver* Driver;
    unsigned char pad1[0x4];
    double Time;
    unsigned char pad2[0x5c - 0x4c];
    float Duration;
};
#pragma pack(pop)

struct FBunch {
    virtual ~FBunch();
    unsigned char pad[0x50 - 4];
    FBunch* Next;
    unsigned char pad2[0x60 - 0x54];
    int Open;
    unsigned char pad3[0x6c - 0x64];
    int ChSequence;
    unsigned char pad4[0x75 - 0x70];
    unsigned char bPartialFinal;
};

struct FChan;
struct FNetConn {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual int IsNetReady(int bSaturate);
    unsigned char pad0[0x64 - 4];
    FSubDD* Sub;
    unsigned char pad1[0xb8 - 0x68];
    int MaxPacket;
    unsigned char pad2[0xc8 - 0xbc];
    int OpenVal;
    unsigned char pad3[0x230 - 0xcc];
    FBitWriter Out;
    unsigned char pad4[0xe8c - 0x230 - sizeof(FBitWriter)];
    FChan* Channels[1024];
};

#pragma pack(push, 4)
struct FChan {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Close(int Reason);
    unsigned char pad0[0x28 - 4];
    FNetConn* Connection;
    int Broken;
    unsigned char pad1[0x34 - 0x30];
    int ChIndex;
    int OpenedLocally;
    int OpenPacketId;
    int Closing;
    unsigned char pad2[0x4c - 0x44];
    int NumOutRec;
    int OpenVal;
    unsigned char pad3[0x58 - 0x54];
    FBunch* OutRec;
    unsigned char pad4[0x64 - 0x5c];
    int DriverVal;
    unsigned char pad5[0x70 - 0x68];
    double Time70;
    double Time78;
    unsigned char pad6[0x84 - 0x80];
    int F84;
    int F88;
    int F8C;

    void __thiscall Init180(FNetConn* InConn, int InChIndex, int InOpenedLocally);
    void __thiscall Init050(FNetConn* InConn, int InChIndex, int InOpenedLocally);
    void __thiscall Init250(FNetConn* InConn, int InChIndex, int InOpenedLocally);
    void __thiscall Init300(FNetConn* InConn, int InChIndex, int InOpenedLocally);
    static int __cdecl IsKnownType(int Type);
    int __thiscall CanSend(int bSaturate);
    int __thiscall MaxFreeSpace();
    void __thiscall ReceivedAcks();
};
#pragma pack(pop)

void __thiscall FChan::Init050(FNetConn* InConn, int InChIndex, int InOpenedLocally) {
    try {
        Init180(InConn, InChIndex, InOpenedLocally);
        DriverVal = Connection->Sub->Driver->GetVal();
        Time70 = Connection->Sub->Time;
        Time78 = Connection->Sub->Time - (double)Connection->Sub->Duration;
        F84 = 0;
        F88 = 0;
        F8C = 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_105DD050");
        throw;
    }
}

void __thiscall FChan::Init180(FNetConn* InConn, int InChIndex, int InOpenedLocally) {
    try {
        Connection = InConn;
        ChIndex = InChIndex;
        OpenedLocally = InOpenedLocally;
        OpenPacketId = -1;
        OpenVal = InConn->OpenVal;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_105DD180");
        throw;
    }
}

void __thiscall FChan::Init250(FNetConn* InConn, int InChIndex, int InOpenedLocally) {
    try {
        Init180(InConn, InChIndex, InOpenedLocally);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_105DD250");
        throw;
    }
}

void __thiscall FChan::Init300(FNetConn* InConn, int InChIndex, int InOpenedLocally) {
    try {
        Init180(InConn, InChIndex, InOpenedLocally);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_105DD300");
        throw;
    }
}

int __cdecl FChan::IsKnownType(int Type) {
    try {
        if (Type >= 0 && Type < 8 && GChannelClasses[Type])
            return 1;
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_105DD3B0");
        throw;
    }
}

int __thiscall FChan::CanSend(int bSaturate) {
    try {
        if (NumOutRec >= 127)
            return 0;
        return Connection->IsNetReady(bSaturate);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_105DD480");
        throw;
    }
}

int __thiscall FChan::MaxFreeSpace() {
    try {
        int Bytes = (Connection->MaxPacket * 8 - (Connection->Out.GetNumBits() ? 0 : 16) - Connection->Out.GetNumBits() - 65) / 8;
        return Max(0, Bytes);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_105DD550");
        throw;
    }
}

void __thiscall FChan::ReceivedAcks() {
    try {
        if (Connection->Channels[ChIndex] != this)
            appFailAssert("Connection->Channels[ChIndex]==this", "UnChan.cpp", 110);
        for (FBunch* Out = OutRec; Out && Out->Next; Out = Out->Next) {
            if (Out->Next->ChSequence <= Out->ChSequence)
                appFailAssert("Out->Next->ChSequence>Out->ChSequence", "UnChan.cpp", 114);
        }
        int DoClose = 0;
        while (OutRec && OutRec->Open) {
            DoClose |= OutRec->bPartialFinal;
            FBunch* Remove = OutRec;
            OutRec = OutRec->Next;
            delete Remove;
            NumOutRec--;
        }
        if (DoClose || (Closing && Broken)) {
            if (OutRec)
                appFailAssert("!OutRec", "UnChan.cpp", 130);
            Close(1);
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"func_105DD640");
        throw;
    }
}
