#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000F2F8_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000F2F8_H

#include "types.h"
#include "iface/Unk_iface_xy_system_event_SystemEventListener.h"
struct Unk_DllHologramMail_vtable_0000F2F8_8310;
struct Unk_DllHologramMail_vtable_0000F2F8_830C;
struct Unk_DllField_0006AA48_Str;
struct Unk_IdEntryList_001EB1F4;

// one row of the list filled by 0000AB08
struct Unk_DllHologramMail_F2F8_Item {
    u8 m_0;
    u8 unk_1[3];
    Unk_DllField_0006AA48_Str *m_4;
};
struct Unk_DllHologramMail_F2F8_ItemInfo {
    u8 m_0;
    u8 unk_1[3];
    u32 m_4;
};

// Unk_DllHologramMail_vtable_0000F2F8 (module DllHologramMail, as-rev2 vtable): generated from the code of its 15 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// The three bases whose vptrs the destructors (0000B91C, 0000B958) store at +0x0, +0x4 and +0x8; the one at
// +0x8 is what the destructor takes off the list of sub_0012BADC() (sub_0048AE58). Names are guesses.
struct Unk_DllHologramMail_F2F8_Base0 {
    virtual void vf0(u32 a1);
};
struct Unk_DllHologramMail_F2F8_Base4 {
    virtual void vf0();
};
typedef Unk_iface_xy_system_event_SystemEventListener Unk_DllHologramMail_F2F8_Base8;

class Unk_DllHologramMail_vtable_0000F2F8 : public Unk_DllHologramMail_F2F8_Base0,
                                            public Unk_DllHologramMail_F2F8_Base4,
                                            public Unk_DllHologramMail_F2F8_Base8 {
public:
    Unk_DllHologramMail_vtable_0000F2F8();  // constructor, DllHologramMail:0000116C
    virtual void vf0(u32 a1);  // slot 0, DllHologramMail:0000AC14; parameters: lower bound from its code
    virtual void vf1();  // slot 1, DllHologramMail:00007FC4
    virtual void vf2();  // slot 2, DllHologramMail:0000B8B0
    virtual void vf3();  // slot 3, DllHologramMail:0000B8F4
    virtual void vf4();  // slot 4, DllHologramMail:0000B89C
    virtual void vf5();  // slot 5, DllHologramMail:0000B88C
    virtual void vf6();  // slot 6, DllHologramMail:00008F58
    virtual void vf7();  // slot 7, DllHologramMail:0000B8DC
    virtual ~Unk_DllHologramMail_vtable_0000F2F8();  // slots 8,9 (D1,D0), DllHologramMail:0000B958
    virtual void vf10();  // slot 10, DllHologramMail:0000B8D8
    virtual void vf11();  // slot 11, DllHologramMail:0000B8AC
    virtual void vf12(u32 a1);  // slot 12, DllHologramMail:0000A950; parameters: lower bound from its code
    virtual void vf13();  // slot 13, DllHologramMail:0000B870
    virtual void vf14();  // slot 14, DllHologramMail:0000B2EC
    Unk_DllHologramMail_F2F8_Item m_c[33];
    u8 unk_114[0x87a];
    u8 m_98e;  // +0x98e, landlint_m2c owner fold
    u8 unk_98F[0x7865];
    u32 m_81f4;  // +0x81f4, classgrow: game access sites
    Unk_DllHologramMail_F2F8_ItemInfo m_81f8[33];
    void *m_8300;  // +0x8300, classgrow: game access sites
    Unk_IdEntryList_001EB1F4 *m_8304;  // +0x8304, classgrow: game access sites
    u32 m_8308;  // +0x8308, classgrow: game access sites
    Unk_DllHologramMail_vtable_0000F2F8_830C *m_830c;  // +0x830c, landlint_m2c owner fold
    Unk_DllHologramMail_vtable_0000F2F8_8310 *m_8310;  // +0x8310, classgrow: game access sites
    u8 m_8314;  // +0x8314, classgrow: game access sites
    u8 unk_8315[0x3];
    s32 m_8318;
    u8 unk_831C[0x4];
    u8 m_8320;  // +0x8320, classgrow: game access sites
    u8 unk_8321[0x3];
    void *m_8324;  // +0x8324, classgrow: game access sites
    u32 m_8328;  // +0x8328, classgrow: game access sites
    u8 unk_832C[0x18];
    u8 m_8344;  // +0x8344, classgrow: game access sites
    u8 unk_8345[0x3];
};

// 32-bit build: the object is at least 0x4 bytes (highest member seen).
#endif
