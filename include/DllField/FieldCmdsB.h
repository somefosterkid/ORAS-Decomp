#ifndef DLLFIELD_FIELDCMDSB_H
#define DLLFIELD_FIELDCMDSB_H

#include "types.h"
#include "DllField/Unk_sub_DllField_0006CF10_Arg0.h"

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
    u8 m_pad0[0x20];
    u32 m_20;   // timer
    u8 m_pad24[0x78 - 0x24];
    u32 m_78;
    u8 m_pad7C[244 - 0x7C];
};

struct FieldCmdsBEntTable {
    u8 m_pad0[0x13C];
    FieldCmdsBEnt244 m_ents[6];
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

// +0x198 of the object below: slot 6 tells which flag 0x000CF634 sets.
struct FieldCmdsBObj198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u32 vf6();
};
struct FieldCmdsBObj1C {
    u8 m_pad0[0x194];
    FieldCmdsBObj198 *m_194;  // the one 0x000CF8EC asks
    FieldCmdsBObj198 *m_198;
};
struct FieldCmdsBObj60 {
    u8 m_pad0[0x1C];
    FieldCmdsBObj1C *m_1c;
};
struct FieldCmdsBObj {
    u8 m_pad0[0x60];
    FieldCmdsBObj60 *m_60;
};

// The script object of 0x0006A44C and the step handlers around 0x000CF590.
struct FieldCmdsBLoop {
    u8 m_pad0[0x1C];
    FieldCmdsBObj *m_1c;
    u8 m_pad20[0x48 - 0x20];
    Unk_sub_DllField_0006CF10_Arg0 *m_48;
    u8 m_pad4C[0x74 - 0x4C];
    void *m_74;
    u8 m_pad78[0x9C - 0x78];
    u8 m_9c;
    u8 m_pad9D[3];
    u32 m_a0;
    u8 m_padA4[0xB0 - 0xA4];
    u32 m_b0;
    u32 m_b4;
    u8 m_padB8[0x11E - 0xB8];
    s8 m_11e;
};

struct FieldCmdsB28 {
    u8 m_pad0[0x28];
    void* m_28;   // +0x28: the animated target
    u8 m_pad2C[0x50 - 0x2C];
    s32 m_50;     // +0x50, g6t2830
    u8 m_pad54[0x58 - 0x54];
    s16 m_58;     // +0x58, g6t2830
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
