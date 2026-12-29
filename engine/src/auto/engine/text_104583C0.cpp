/* Engine Shard B - 100.0% match */
class FName {
public:
    int index;
    __declspec(dllimport) int operator==(const FName& other) const;
};
struct Entry {
    FName name;
    char pad[0x2c - sizeof(FName)];
};
struct Entry2 {
    char pad[0x58];
};
struct Container {
    char pad[0x38];
    Entry2* data2;
    char pad2[0x44 - 0x38 - 4];
    Entry* data;
    int num;
};
extern "C" Entry2* __fastcall func_104583C0(Container* self, int edx, FName name) {
    for (int i = 0; i < self->num; ++i) {
        if (name == self->data[i].name) {
            return &self->data2[i];
        }
    }
    return 0;
}
