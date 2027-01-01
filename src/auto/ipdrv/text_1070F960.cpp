struct FArchive {
    virtual ~FArchive();
    virtual void Serialize(void* V, int Length);
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual int Tell();
    virtual int TotalSize();
    virtual int AtEnd();

    __forceinline FArchive& operator<<(unsigned char& B) {
        Serialize(&B, 1);
        return *this;
    }
};

struct FFeedbackContext {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void StatusUpdatef(int Numerator, int Denominator);
};

__declspec(dllimport) extern FFeedbackContext* GWarn;
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);

extern "C" {
    extern const char D_1072366C[];
    extern const char D_107237B0[];
}

struct FCodecMTF {
    int Encode(FArchive& In, FArchive& Out);
};

int FCodecMTF::Encode(FArchive& In, FArchive& Out)
{
    try {
        unsigned char List[256];
        for (int i = 0; i < 256; i++)
            List[i] = (unsigned char)i;

        while (!In.AtEnd()) {
            GWarn->StatusUpdatef(In.Tell(), In.TotalSize());
            unsigned char B;
            In << B;
            int Pos;
            for (Pos = 0; Pos < 256; Pos++)
                if (List[Pos] == B)
                    break;
            if (!(Pos < 256))
                appFailAssert(D_107237B0, D_1072366C, 0x17c);
            unsigned char C = (unsigned char)Pos;
            Out << C;
            for (int j = Pos; j > 0; j--)
                List[j] = List[j - 1];
            List[0] = B;
        }
        return 0;
    } catch (const wchar_t* Error) {
        throw Error;
    }
}
