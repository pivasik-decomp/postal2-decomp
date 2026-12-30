struct WideField {
    char Pad[0x108];
    wchar_t Text[1];
    const wchar_t* GetOrNull() const;
};
const wchar_t* WideField::GetOrNull() const {
    return Text[0] ? Text : 0;
}
