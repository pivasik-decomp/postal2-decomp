class __declspec(dllimport) FCodec {
public:
    virtual int Encode(int&, int&) = 0;
    virtual int Decode(int&, int&) = 0;
    ~FCodec();
};
FCodec::~FCodec() {}
