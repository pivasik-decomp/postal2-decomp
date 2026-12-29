struct FArchive {
    virtual ~FArchive();
    int ArVer;
    int ArNetVer;
    int ArLicenseeVer;
    int ArIsLoading;
    int ArIsSaving;
    int ArIsTrans;
    int ArIsPersistent;
    int ArForEdit;
    int ArForClient;
    int ArForServer;
    int ArIsError;
    int ArIsCriticalError;
    int ArContainsCode;
    int ArMaxSerializeSize;
    FArchive& operator=(const FArchive& Other);
};
FArchive& FArchive::operator=(const FArchive& Other) {
    ArVer = Other.ArVer; ArNetVer = Other.ArNetVer; ArLicenseeVer = Other.ArLicenseeVer;
    ArIsLoading = Other.ArIsLoading; ArIsSaving = Other.ArIsSaving; ArIsTrans = Other.ArIsTrans;
    ArIsPersistent = Other.ArIsPersistent; ArForEdit = Other.ArForEdit; ArForClient = Other.ArForClient;
    ArForServer = Other.ArForServer; ArIsError = Other.ArIsError; ArIsCriticalError = Other.ArIsCriticalError;
    ArContainsCode = Other.ArContainsCode; ArMaxSerializeSize = Other.ArMaxSerializeSize;
    return *this;
}
