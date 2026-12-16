#ifndef INCLUDE_DLLFIELD_FIELDH3DHOLDER_H
#define INCLUDE_DLLFIELD_FIELDH3DHOLDER_H

#include "types.h"

struct FieldH3dReleasable {
    virtual void vf0();
    virtual void vf1();
};

struct FieldH3dRoot {
    u8 unk_00[0x100];
    struct FieldH3dRootSub* m_100;
};

struct FieldH3dRootSub {
    u8 unk_00[0xb7c];
    void* m_b7c;
};

struct FieldH3dRootPtr {
    FieldH3dRoot* m_00;
};

struct FieldH3dTail {
    u8 unk_00[0x18];
    u8 m_18;
    u8 unk_19[0xd];
    s8 m_26;
};

class FieldH3dHolder {
public:
    void f_DllField_00082328();

    u8 unk_00[0x1b0];
    FieldH3dReleasable* m_1b0;
    u8 m_1b4;
    u8 unk_1b5[7];
    FieldH3dRootPtr* m_1bc;
    void* m_1c0;
    void* m_1c4;
    void* m_1c8;
    u8 unk_1cc[4];
    u8 m_1d0[0x17c];
    u8 m_34c[0x182];
    u8 m_4ce;
    u8 unk_4cf[0x2d];
    u8 m_4fc[4];
    FieldH3dTail m_500;
};

#endif
