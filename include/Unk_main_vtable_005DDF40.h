#ifndef UNK_MAIN_VTABLE_005DDF40_H
#define UNK_MAIN_VTABLE_005DDF40_H

#include "types.h"

struct Unk_main_vtable_005DDF40_Entry {
    u8 m_unk0[0x1C];
    u32 m_field1C;
};

// The classes, their functions and names are guesses.
struct Unk_main_vtable_005DDF40 {
    virtual ~Unk_main_vtable_005DDF40();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(s32 index);

    u8 m_unk4[0x1A];
    s16 m_count;
    u8 m_unk20[4];
    Unk_main_vtable_005DDF40_Entry* m_entries;

    void SetEntryField1C(s32 index, u32 value);

    void sub_003922EC();
};

#endif
