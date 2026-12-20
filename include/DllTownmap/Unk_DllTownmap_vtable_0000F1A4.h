#ifndef DLLTOWNMAP_UNK_DLLTOWNMAP_VTABLE_0000F1A4_H
#define DLLTOWNMAP_UNK_DLLTOWNMAP_VTABLE_0000F1A4_H

#include "types.h"

// Names are guesses; only the offsets are the game's.
struct Unk_DllTownmap_Sink {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a, u32 b);
};

struct Unk_DllTownmap_Entry00005EE4 {
    u8 pad_0[0x140];
    u32 m_140;
    u32 m_144;
};

struct Unk_DllTownmap_Ref00007130 {
    u16 m_0;
    u8 pad_2[2];
    u16 m_4;
};

struct Unk_DllTownmap_Row {
    u32 m_id;
    u8 pad_4[6];
    u8 m_flag;
    u8 pad_b[0x28 - 0xb];
};

struct Unk_DllTownmap_Table {
    u8 pad_0[0xb8];
    Unk_DllTownmap_Row m_rows[31];
    u32 m_590;
};

struct Unk_DllTownmap_RowB {
    u16 m_id;
    u8 pad_2[2];
    u32 m_flag;
    u8 pad_8[0xa0 - 8];
};

struct Unk_DllTownmap_TableB {
    u8 pad_0[0xb4];
    Unk_DllTownmap_RowB m_rows[1];
    u8 pad_154[0x32b0 - 0xb4 - 0xa0];
    u32 m_32b0;
};

struct Unk_DllTownmap_ListEntry75D4 {
    u8 pad_0[8];
    u16 m_8;
};

struct Unk_DllTownmap_Holder75D4 {
    u8 pad_0[0xc];
    void* m_c;
};

struct Unk_DllTownmap_ListEntry76AC {
    u8 pad_0[0x20];
    u32 m_20;
    u32 m_24[6];
};

// a text/number window that shows values; guessed from the call shapes
struct Unk_DllTownmap_Window;
void sub_00362580(Unk_DllTownmap_Window* w, u32 field, u32 value, u32 digits, u32 a, u32 b);
void sub_00362DE4(Unk_DllTownmap_Window* w, u32 a, u32 b, u32 c);

struct Unk_DllTownmap_vtable_0000F1A4 {
    u8 unk_0[0x18];
    u32 m_18;  // fieldinfer: +0x18, 1 fn (asm)
    u8 unk_1C[0x4];
    u32 m_20;  // fieldinfer: +0x20, 1 fn (asm)
    void *m_24;  // fieldinfer: +0x24, 2 fn (asm)
    u8 unk_28[0x5];
    u8 m_2d;  // +0x2d, classgrow: game access sites
    u8 unk_2E[0x2];
    u8 m_30;  // fieldinfer: +0x30, 1 fn (asm)
    u8 unk_31[0x7];
    void *m_38;  // fieldinfer: +0x38, 1 fn (asm)
    u32 m_3c;  // fieldinfer: +0x3c, 2 fn (draft)
    u8 unk_40[0x4];
    void *m_44;  // +0x44, classgrow: game access sites  // fieldinfer: was u32, 2 fn (asm)
    void *m_48;  // +0x48, classgrow: game access sites  // fieldinfer: was u32, 1 fn (asm)
    u8 m_4c;  // fieldinfer: +0x4c, 1 fn (asm)
    u8 unk_4D[0xb];
    u32 m_58;  // +0x58, classgrow: game access sites
    Unk_DllTownmap_Window* m_window5c;
    u8 unk_60[0x14];
    u32 m_74;  // +0x74, classgrow: game access sites
    u32 m_78;  // +0x78, classgrow: game access sites
    u32 m_7c;  // +0x7c, classgrow: game access sites
    u8 unk_80[0x8];
    u32 m_88;  // +0x88, classgrow: game access sites
    u32 m_8c;  // +0x8c, classgrow: game access sites
    u32 m_90;  // +0x90, classgrow: game access sites
    void* m_list94;          // +0x94 lookup table (queried with an id)
    u32 m_98;
    Unk_DllTownmap_Sink* m_sink9c;
    void* m_a0;              // +0xA0 flag/effect holder (called with ids 0x24, 0xE, 0xF)
    void* m_resa4;
    bool m_a8;
    u8 unk_a9[3];
    u8 unk_AC[0x4];
    u8 m_b0;  // +0xb0, classgrow: game access sites
    u8 unk_B1[0x3];
    Unk_DllTownmap_TableB* m_b4;   // +0xB4..+0xC4: part objects, each has a byte flag set when selected (+0xAC/+0xB4/+0x7C)
    void* m_b8;
    Unk_DllTownmap_Table* m_bc;
    void* m_c0;
    void* m_c4;
    void *m_c8;  // +0xc8, classgrow: game access sites
    s8 m_cc;
    u8 unk_cd[7];
    s32 m_d4;                // +0xD4 mode (3 = special)
    u32 m_d8;  // +0xd8, classgrow: game access sites
    s32 m_dc;                // +0xDC state (0 / 1)
    u8 unk_E0[0x8];
    u8 m_e8;  // +0xe8, classgrow: game access sites
    bool m_e9;               // +0xE9
    void f_00002E70(u32 n);
    void f_000033C4(u32 a, u32 b);
    void f_00003434();
};

int f_DllTownmap_00001F7C();
int sub_004C4CD8(void* p);
void sub_0033DE28(void* p);

#endif
