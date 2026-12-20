#ifndef POSTAL_PROPERTY_H
#define POSTAL_PROPERTY_H
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*,unsigned int);
};
class UStrProperty : public UObject { public: __declspec(dllimport) virtual ~UStrProperty(); };
class UIntProperty : public UObject { public: __declspec(dllimport) virtual ~UIntProperty(); };
class UBoolProperty : public UObject { public: __declspec(dllimport) virtual ~UBoolProperty(); };
class UFloatProperty : public UObject { public: __declspec(dllimport) virtual ~UFloatProperty(); };
class UByteProperty : public UObject { public: __declspec(dllimport) virtual ~UByteProperty(); };
class UNameProperty : public UObject { public: __declspec(dllimport) virtual ~UNameProperty(); };
#endif
