struct UObject {
    static int GObjInitialized;
    static int GetInitialized();
};
int UObject::GetInitialized() { return GObjInitialized; }
