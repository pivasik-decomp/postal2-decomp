struct UObject {
    int Pad[10];
    UObject& operator=(const UObject& Other);
};
struct USubsystem : public UObject {
    USubsystem& operator=(const USubsystem& Other);
};
USubsystem& USubsystem::operator=(const USubsystem& Other) {
    UObject::operator=(Other);
    return *this;
}
