class FArchive {
public:
    __declspec(dllimport) virtual ~FArchive();
};
class Sub {
public:
    FArchive ar;
    ~Sub();
};
Sub::~Sub() {}
