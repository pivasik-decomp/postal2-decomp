typedef int INT;
struct UField;
struct FFieldNetCache {
    UField* Field;
    INT FieldNetIndex;
    INT ConditionIndex;
    FFieldNetCache(UField* InField, INT InFieldNetIndex, INT InConditionIndex);
};
FFieldNetCache::FFieldNetCache(UField* InField, INT InFieldNetIndex, INT InConditionIndex)
: Field(InField), FieldNetIndex(InFieldNetIndex), ConditionIndex(InConditionIndex) {}
