class WProperties { public: char pad[0xfc]; WProperties& operator=(const WProperties& o); };
class FPropertyItemBase { public: char pad[0x50]; FPropertyItemBase& operator=(const FPropertyItemBase& o); };
class WClassProperties : public WProperties {
public:
    FPropertyItemBase pib;
    WClassProperties& operator=(const WClassProperties& o);
};
WClassProperties& WClassProperties::operator=(const WClassProperties& o) {
    WProperties::operator=(o); pib = o.pib; return *this;
}
