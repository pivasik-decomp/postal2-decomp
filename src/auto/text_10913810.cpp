
class WDialog {
public:
    __declspec(dllimport) void EndDialog(int Result);
};
struct S3810 {
    char Pad[0x40];
    WDialog* Dlg;
    void OnOk();
};
void S3810::OnOk() {
    Dlg->EndDialog(1);
}
