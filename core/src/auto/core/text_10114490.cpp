struct FRainbowPtr {
    void* Ptr;
    FRainbowPtr(void* InPtr);
};
FRainbowPtr::FRainbowPtr(void* InPtr) : Ptr(InPtr) {}
