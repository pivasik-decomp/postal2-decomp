struct UField {
    virtual void _pad_0();
    virtual void _pad_1();
    virtual void _pad_2();
    virtual void _pad_3();
    virtual void _pad_4();
    virtual void _pad_5();
    virtual void _pad_6();
    virtual void _pad_7();
    virtual void _pad_8();
    virtual void _pad_9();
    virtual void _pad_10();
    virtual void _pad_11();
    virtual void _pad_12();
    virtual void _pad_13();
    virtual void _pad_14();
    virtual void _pad_15();
    virtual void _pad_16();
    virtual void _pad_17();
    virtual void _pad_18();
    virtual void _pad_19();
    virtual void _pad_20();
    virtual void _pad_21();
    virtual void _pad_22();
    virtual void _pad_23();
    virtual void _pad_24();
    virtual void _pad_25();
    virtual void _pad_26();
    virtual void _pad_27();
    virtual void _pad_28();
    virtual void _pad_29();
    virtual void _pad_30();
    virtual void _pad_31();
    virtual void _pad_32();
    virtual int Identical(const void* A, const void* B) const;
    int pad[10];
    UField* Next;
};

struct UProperty : UField {
    int pad2;
    int ArrayDim;
    int ElementSize;
    int pad3[3];
    int Offset;
};

struct UStruct {
    int pad[15];
    UField* Children;
    int StructCompare(const void* A, const void* B);
};

struct FFieldIterator {
    UStruct* Struct;
    UField* Field;
    void IterateToNext();
};

int UStruct::StructCompare(const void* A, const void* B) {
    FFieldIterator It;
    It.Struct = this;
    It.Field = this ? this->Children : 0;
    It.IterateToNext();
    while (It.Field) {
        UProperty* Prop = (UProperty*)It.Field;
        for (int i = 0; i < Prop->ArrayDim; i++) {
            int Off = Prop->Offset + i * Prop->ElementSize;
            const void* PtrB = B ? (const char*)B + Off : 0;
            if (!Prop->Identical((const char*)A + Off, PtrB))
                return 0;
        }
        It.Field = Prop->Next;
        It.IterateToNext();
    }
    return 1;
}
