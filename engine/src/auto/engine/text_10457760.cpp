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
struct Container {
    char pad[0x44];
    Entry* data;
    int num;
};
extern "C" Entry* __fastcall func_10457760(Container* self, int edx, FName name) {
    for (int i = 0; i < self->num; ++i) {
        if (name == self->data[i].name) {
            return &self->data[i];
        }
    }
    return 0;
}
