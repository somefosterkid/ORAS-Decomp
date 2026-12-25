#ifndef UNK_DLLSANGOZUKAN_VTABLE_00030FF8_H
#define UNK_DLLSANGOZUKAN_VTABLE_00030FF8_H
#include "types.h"
#include "nw/lyt/Material.h"
#include "MemberRecords.h"

#include "Unk_ZukanLink.h"

// an entry of the array at +0x1c (DllSangoZukan 0x00011F4C counts those with either flag set)
struct Unk_DllSangoZukan_Entry20 {
    u8 unk_0[0x10];
    u8 m_10;
    u8 m_11;
    u8 unk_12[0xE];
};

// the object owned at +0x62c, deleted through its virtual destructor; nothing else is known
struct Unk_DllSangoZukan_Part62C {
    virtual ~Unk_DllSangoZukan_Part62C();
};

// 0x14-byte rows at +0x13a of the class below
struct Unk_DllSangoZukan_Rec13A {
    u8 unk_0[0x6];
    u16 m_6;
    u8 m_8;
    u8 unk_9[0xb];
};

// Guessed class: only the offsets are the game's. Slots 0 and 1 are the destructors.
struct Unk_DllSangoZukan_vtable_00030FF8 {
    virtual ~Unk_DllSangoZukan_vtable_00030FF8();
    virtual int vf2();
    virtual int vf3();
    virtual int vf4();
    virtual int vf5();
    virtual int vf6();
    virtual int vf7();
    virtual int vf8();
    virtual int vf9();
    virtual nw::lyt::Material *vf10(u32 index);  // slot 10 (+0x28)
    virtual int vf11();
    virtual int vf12();
    virtual int vf13();
    virtual int vf14();
    virtual int vf15();
    virtual int vf16();
    u8 m_index;  // +4: steps through twelve values
    u8 unk_5[0x3];
    u32 m_8;  // fieldinfer: +0x8, 2 fn (asm)
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, classgrow: game access sites
    Unk_ZukanLink* m_link18;  // +0x18
    Unk_DllSangoZukan_Entry20 *m_entries;  // +0x1c, m_10 entries of 0x20 bytes
    u32 m_20;  // +0x20, classgrow: game access sites
    u32 m_24;  // +0x24, classgrow: game access sites
    u8 unk_28[0x4];
    void *m_2c;  // +0x2c, classgrow: game access sites  // fieldinfer: was u32, 1 fn (asm)
    u32 m_30;  // +0x30, classgrow: game access sites
    u32 m_34;  // +0x34, classgrow: game access sites
    u32 m_38;  // +0x38, classgrow: game access sites
    void *m_3c;  // +0x3c, classgrow: game access sites
    void *m_40;  // fieldinfer: +0x40, 3 fn (asm)
    void *m_44;  // fieldinfer: +0x44, 2 fn (asm)
    void *m_48;  // fieldinfer: +0x48, 7 fn (asm)
    Unk_Rec_DllSangoZukan_vtable_00030FF8_4C m_4c;  // fieldinfer: +0x4c, 2 fn (membertypes: game copies 3 words as one object)
    u8 unk_58[0xe2];
    Unk_DllSangoZukan_Rec13A m_13a[60];  // +0x13a, indexed by m_5ec
    u8 unk_5ea[0x2];
    s16 m_5ec;
    u8 unk_5ee[0x26];
    Unk_Rec_DllSangoZukan_vtable_00030FF8_4C m_614;  // fieldinfer: +0x614, 2 fn (membertypes: game copies 3 words as one object)
    u8 unk_620[0xc];
    Unk_DllSangoZukan_Part62C *m_62c;  // +0x62c, owned: the destructor deletes it
    u8 unk_630[0x2c];
    u32 m_clear65C;  // +0x65C
    u8 unk_660[0x50];  // typeinfer: highest offset the code touches
};

#endif
