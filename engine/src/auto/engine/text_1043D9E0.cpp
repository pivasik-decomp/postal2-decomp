
class FArchive;
struct FBase { char pad[0x40]; };
struct FTail { int a; };
FArchive& operator<<(FArchive& Ar, FBase& O);
FArchive& operator<<(FArchive& Ar, FTail& T);
struct FWrap : public FBase { FTail t; };
FArchive& operator<<(FArchive& Ar, FWrap& W) {
    return Ar << (FBase&)W << W.t;
}
