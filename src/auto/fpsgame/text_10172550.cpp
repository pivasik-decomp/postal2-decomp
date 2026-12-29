#include "common.h"
class APathNode {
public:
    __declspec(dllimport) APathNode();
};
extern char D_1018AD5C;
void* __fastcall func_10172550(APathNode* self) {
    self->APathNode::APathNode();
    *(void**)self = &D_1018AD5C;
    return self;
}
