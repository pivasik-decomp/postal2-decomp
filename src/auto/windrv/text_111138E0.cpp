class WWindow {
public:
    char Pad[0x3c];
    __declspec(dllimport) WWindow& operator=(const WWindow& Other);
};
class WSubWindow : public WWindow {
public:
    int Extra;
    WSubWindow& operator=(const WSubWindow& Other);
};
WSubWindow& WSubWindow::operator=(const WSubWindow& Other) {
    WWindow::operator=(Other);
    Extra = Other.Extra;
    return *this;
}
