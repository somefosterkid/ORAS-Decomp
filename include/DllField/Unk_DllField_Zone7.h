#ifndef DLLFIELD_UNK_DLLFIELD_ZONE7_H
#define DLLFIELD_UNK_DLLFIELD_ZONE7_H

#include "types.h"
#include <stddef.h>

// Field zone with an intrusive list of actors. Names are guesses: only the offsets are the game's.
struct Unk_DllField_Link7 {
    Unk_DllField_Link7* m_next;
    Unk_DllField_Link7* m_prev;
};

struct Unk_DllField_Rect7 {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
};

struct Unk_DllField_List7 {
    u32 m_count;
    Unk_DllField_Link7 m_head;
};

struct Unk_DllField_Actor7 {
    u8 m_unk00[8];
    Unk_DllField_Rect7 m_rect;
    u8 m_unk18[0x20];
    u32 m_flags;
    u8 m_unk3c[0xc];
    Unk_DllField_Link7 m_link;
};

struct Unk_DllField_Slot7 {
    u8 m_unk00[0x2c];
    u16 m_2c;
    u8 m_unk2e[10];
    u32 m_38;
    u8 m_unk3c[0x14];
};

struct Unk_DllField_Zone7 {
    virtual ~Unk_DllField_Zone7();  // the vtable pointer at +0x0; deleted by DllField 00092F88
    struct Unk_DllField_ZoneHolder* m_holder;
    void* m_08;
    struct Unk_DllField_vtable_00106CE0* m_owner;
    u8 m_unk10[4];
    f32 m_14;
    u8 m_unk18[8];
    struct Unk_WazaOmoidashiList* m_20;
    void* m_24;
    u32 m_28;
    s32 m_2c;
    u8 m_unk30[4];
    s32 m_34;
    u8 m_unk38[0xcc8 - 0x38];
    Unk_DllField_Slot7 m_slots[100];
    u8 m_unk2c08[0x3800 - 0x2c08];
    struct Unk_DllField_ZoneState7 {
        u8 m_unk00[0xea];
        u8 m_38ea;
        u8 m_unk38eb[2];
        u8 m_38ed;
        u8 m_38ee;
        u8 m_unk38ef;
    } m_state;
    void* m_38f0[10];
    u8 m_unk3918[2];
    u16 m_391a;
    u8 m_391c;
    u8 m_unk391d[3];
    Unk_DllField_List7 m_list;
    u8 m_unk392c[0x3948 - 0x392c];
};

struct Unk_DllField_Fld7 {
    u8 m_unk00[0x78];
    u8 m_78;
    u8 m_79;
    u8 m_unk7a[10];
    Unk_DllField_Zone7* m_zones[3];

    bool f_DllField_0000E0D4(const void* key, u8* out);
};

struct Unk_DllField_Tail7 {
    u16 m_00;
    u8 m_02;
};

struct Unk_DllField_Holder7 {
    u8 m_unk00[4];
    Unk_DllField_Fld7* m_04;
    u8 m_unk08[0x31 - 8];
    u8 m_31;  // +0x31, the opposite of the flag of DllField 00071008
    u8 m_32;
};

struct Unk_DllField_Host7 {
    u8 m_unk00[0x24];
    Unk_DllField_Holder7* m_24;

    void f_DllField_0000D704();
};

struct Unk_DllField_Rec16_7 {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
};

struct Unk_DllField_Rec20_7 {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
};

struct Unk_DllField_Loader7 {
    u8 m_unk00[0x5c];
    void* m_5c;

    void f_DllField_0000DEE8();
};

#endif
