#ifndef FIELD_VIS_OWNER_H
#define FIELD_VIS_OWNER_H

#include "types.h"

// Component with the toggle at vtable slot 16 (0x40).
struct FieldVisCompA {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void SetVisible(int on);
};

// Component with the toggle at vtable slot 12 (0x30).
struct FieldVisCompB {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void SetVisible(int on);
};

struct FieldVisSys;

struct FieldVisSlots {
    u32 m_00;
    u8 m_mode;
    u8 m_pad05[3];
    FieldVisCompA *m_a;
    FieldVisCompB *m_b;
    void *m_obj;
    FieldVisCompA *m_c;
};

struct FieldVisOwner {
    u8 m_pad000[0x1bc];
    FieldVisSys *m_1bc;
    u8 m_pad1c0[0x34];
    FieldVisSlots m_slots;
    u8 m_pad20c[9];
    u8 m_215;
    u8 m_pad216[0x3a];
    u8 m_250;

    void SetVisible(u8 on);
};

#endif
