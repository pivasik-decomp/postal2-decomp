typedef int INT;
struct FArchive { int dummy; };
struct FString { wchar_t* Data; INT ArrayNum; INT ArrayMax; };
extern "C" FArchive& operator<<(FArchive& Ar, FString& A);
struct UStrProperty {
    void SerializeItem(FArchive& Ar, void* Value, INT MaxReadBytes) const;
};
void UStrProperty::SerializeItem(FArchive& Ar, void* Value, INT MaxReadBytes) const {
    Ar << *(FString*)Value;
}
