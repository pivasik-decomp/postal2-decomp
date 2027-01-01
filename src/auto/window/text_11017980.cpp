struct __declspec(dllimport) FName {
    int Index;
    int operator==(const FName& Other) const;
};

struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
};

template<class T> struct TArray : FArray {
    int AddItem(const T& Item) {
        int i = Add(1, sizeof(T));
        ((T*)Data)[i] = Item;
        return i;
    }
};

struct __declspec(dllimport) FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
};

__declspec(dllimport) extern FMalloc* GMalloc;

struct __declspec(dllimport) UObject {
    unsigned char Pad0[0x2C];
    UObject* Next;
    unsigned char Pad1[0x3C - 0x30];
    unsigned int Flags;
    FName Category;
    int _pad44;
    int Offset;
    const FName GetFName() const;
};

struct UClass : UObject {};

struct FPropertyItem {
    unsigned char Pad[0x8C];
    FPropertyItem(void* OwnerProperties, void* Parent, UObject* Property, FName Name, int Offset, int ElementIndex, int Magic);
};

inline void* operator new(unsigned int Size, const wchar_t* Tag) {
    return GMalloc->Malloc(Size, Tag);
}

struct FObjectsItem {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual void v41(); virtual void v42();
    virtual int AcceptFlags(unsigned int Flags);
    int F04;
    void* OwnerProperties;
    unsigned char Pad0[0x30 - 0x0C];
    TArray<FPropertyItem*> Children;
    FName Category;
    UClass* Class;
    void ExpandBase();
    void Expand();
};

struct FPropertyIt {
    UObject* Struct;
    UObject* Field;
    __forceinline FPropertyIt(UClass* InClass)
        : Struct(InClass)
        , Field(InClass ? (UObject*)InClass->Flags : 0)
    {
        Skip();
    }
    void Skip();
    __forceinline operator int() const { return Field != 0; }
    __forceinline UObject* operator->() const { return Field; }
    __forceinline UObject* operator*() const { return Field; }
    __forceinline void operator++() {
        Field = Field->Next;
        Skip();
    }
};

void FObjectsItem::Expand()
{
    try {
        FPropertyIt It(Class);
        while (It) {
            UObject* Prop = *It;
            if (Prop->Category == Category && AcceptFlags(Prop->Flags)) {
                Children.AddItem(new (L"FPropertyItem") FPropertyItem(
                    OwnerProperties, this, Prop, Prop->GetFName(), Prop->Offset, -1, 666));
            }
            It.Field = Prop->Next;
            It.Skip();
        }
        ExpandBase();
    } catch (const wchar_t* Error) {
        throw Error;
    }
}
