struct FArchive {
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
    virtual ~FArchive();
    FArchive();
};
FArchive::FArchive()
: ArVer(0x76), ArNetVer(0x115C), ArLicenseeVer(2), ArIsLoading(0), ArIsSaving(0), ArIsTrans(0),
  ArIsPersistent(0), ArForEdit(1), ArForClient(1), ArForServer(1), ArIsError(0), ArIsCriticalError(0),
  ArContainsCode(0), ArMaxSerializeSize(-1) {}
