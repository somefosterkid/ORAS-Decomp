#ifndef INCLUDE_UNK_DLLFIELD_000394F0_H
#define INCLUDE_UNK_DLLFIELD_000394F0_H
#include "types.h"

struct Unk_DllField_Angles {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllField_Angles() {}
    Unk_DllField_Angles(const Unk_DllField_Angles &o) {
        f32 a = o.x, b = o.y, c = o.z;
        x = a;
        y = b;
        z = c;
    }
    Unk_DllField_Angles &operator=(const Unk_DllField_Angles &o) {
        f32 a = o.x, b = o.y, c = o.z;
        x = a;
        y = b;
        z = c;
        return *this;
    }
};

// object held at +0x200; only the slot at +0x4C is known
class Unk_DllField_AngleListener {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C(u32 kind, bool flag);
};

#endif
