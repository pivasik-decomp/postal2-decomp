struct FName {
    static int Initialized;
    static int GetInitialized();
};
int FName::GetInitialized() { return Initialized; }
