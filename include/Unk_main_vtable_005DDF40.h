#ifndef UNK_MAIN_VTABLE_005DDF40_H
#define UNK_MAIN_VTABLE_005DDF40_H

#include "types.h"

struct Unk_main_vtable_005DDF40_Item;

struct Unk_main_vtable_005DDF40_Entry {
    Unk_main_vtable_005DDF40_Item* m_item;
    u8 m_unk4[0x18];
    u32 m_field1C;
};

// The classes, their functions and names are guesses.
struct Unk_main_vtable_005DDF40 {
    virtual ~Unk_main_vtable_005DDF40();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(s32 index);

    u32 m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u8 m_14;  // +0x14, classgrow: game access sites
    u8 m_unk15[0x3];
    u32 m_18;  // +0x18, classgrow: game access sites
    u8 m_1c;  // +0x1c, classgrow: game access sites
    u8 m_unk1D[0x1];
    s16 m_count;
    s16 m_20;  // +0x20, classgrow: game access sites
    u8 m_unk22[0x2];
    Unk_main_vtable_005DDF40_Entry* m_entries;

    void Visit(s32 i, s32 arg);
    void ForEachItem(s32 arg);
    void sub_0038CAF0(Unk_main_vtable_005DDF40_Item* item, s32 arg);
    void SetEntryField1C(s32 index, u32 value);

    void sub_003922EC();
    void *m_28;  // fieldinfer: +0x28, 4 fn (asm)
    void *m_2c;  // fieldinfer: +0x2c, 4 fn (asm)
    void *m_30;  // +0x30, classgrow: game access sites  // fieldinfer: was u32, 4 fn (asm)
    void *m_34;  // +0x34, classgrow: game access sites  // fieldinfer: was u32, 4 fn (asm)
    void *m_38;  // fieldinfer: +0x38, 5 fn (asm)
    void *m_3c;  // +0x3c, classgrow: game access sites  // fieldinfer: was u32, 8 fn (asm)
    void *m_40;  // fieldinfer: +0x40, 5 fn (asm)
    void *m_44;  // +0x44, classgrow: game access sites  // fieldinfer: was u32, 3 fn (asm)
    u32 m_48;  // +0x48, classgrow: game access sites
    void *m_4c;  // +0x4c, classgrow: game access sites  // fieldinfer: was u32, 4 fn (asm)
    void *m_50;  // +0x50, classgrow: game access sites  // fieldinfer: was u32, 3 fn (asm)
};

#endif
