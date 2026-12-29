extern "C" float gLastX;
extern "C" float gLastY;
struct UIceTexture {
    char pad[0xf4];
    float MoveIce;
    float MasterCount;
    float UDisplace;
    float VDisplace;
    void MousePosition(unsigned long Buttons, float X, float Y);
};
void UIceTexture::MousePosition(unsigned long Buttons, float X, float Y) {
    if (Buttons & 1) {
        float nx = (gLastX - X) + MoveIce;
        float ny = (gLastY - Y) + MasterCount;
        MoveIce = nx;
        MasterCount = ny;
        UDisplace = nx;
        VDisplace = ny;
    }
    gLastX = X;
    gLastY = Y;
}
