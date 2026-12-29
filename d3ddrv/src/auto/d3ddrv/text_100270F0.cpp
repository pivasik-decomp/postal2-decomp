class CState270F0 {
public:
    unsigned char pad00[0x74];
    int Grid[8][15];
    void SetCell(int Row, int Col, int Val);
};

void CState270F0::SetCell(int Row, int Col, int Val) {
    Grid[Row][Col] = Val;
}
