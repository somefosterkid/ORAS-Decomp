#ifndef DLLFIELD_FIELDCMDSB_H
#define DLLFIELD_FIELDCMDSB_H

#include "types.h"

struct FieldCmdsBRes {
    u8 m_pad0[0x36C0];
    void* m_36c0;
};

struct FieldCmdsBEnt {
    void* m_obj;
    u8 m_04;
    u8 m_05;
    void SetFlag() { m_05 = 1; }
};

struct FieldCmdsBEnt244 {
    u8 m_pad0[0x78];
    u32 m_78;
    u8 m_pad7C[244 - 0x7C];
};

struct FieldCmdsBEntTable {
    u8 m_pad0[0x13C];
    FieldCmdsBEnt244 m_ents[1];
};

struct FieldCmdsBSlot244 {
    u32 m_00;
    u8 m_pad04[0x1C - 4];
    u16 m_1c;
    u8 m_pad1E[0x80 - 0x1E];
    s32 m_80;
    u8 m_pad84[244 - 0x84];
};

struct FieldCmdsBSlotTable {
    u8 m_pad0[0x15C];
    FieldCmdsBSlot244 m_slots[5];
};

struct FieldCmdsBHub {
    u8 m_pad0[0x24];
    void* m_24;
};

struct FieldCmdsBSelf1C {
    u8 m_pad0[0x1C];
    FieldCmdsBHub* m_1c;
};

struct FieldCmdsBRec20 {
    void* m_00;
    u8 m_pad4[4];
    u16 m_08;
    u8 m_pad0A[20 - 0x0A];
};

struct FieldCmdsBLoop {
    u8 m_pad0[0x74];
    void *m_74;
    u8 m_pad78[0x9C - 0x78];
    u8 m_9c;
    u8 m_pad9D[3];
    u32 m_a0;
    u8 m_padA4[0xB0 - 0xA4];
    u32 m_b0;
};

struct FieldCmdsB28 {
    u8 m_pad0[0x28];
    void* m_28;
};

class FieldCmdsBSvc {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual u32 vf13();
};

#endif
