class WWindow { public: char pad[0x40]; WWindow& operator=(const WWindow& o); };
class WListBox { public: char pad[0x8c]; WListBox& operator=(const WListBox& o); };
class WPropertiesBase : public WWindow {
public:
    int f40; WListBox lb; int fd0;
    WPropertiesBase& operator=(const WPropertiesBase& o);
};
WPropertiesBase& WPropertiesBase::operator=(const WPropertiesBase& o) {
    WWindow::operator=(o); f40 = o.f40; lb = o.lb; fd0 = o.fd0; return *this;
}
