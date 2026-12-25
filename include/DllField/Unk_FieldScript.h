#ifndef DLLFIELD_UNK_FIELDSCRIPT_H
#define DLLFIELD_UNK_FIELDSCRIPT_H

#include "types.h"

// Script command handlers of the field module read the script engine context
// (sub_003FE92C) and hand parts of its subsystems to code.bin helpers.
// Guessed layouts; only the offsets are the game's.

struct Unk_FSPart { u32 m_unk0; };   // opaque piece of the world object

struct Unk_FSBitTable { u32 m_unk0; u32 m_size; };   // flag table: +4 is its size/count

struct Unk_FSWorld {
    u8 m_pad0[0x2D4 - 0x0];
    Unk_FSPart m_part2D4;
    u8 m_pad2D8[0xE80 - 0x2D8];
    Unk_FSPart m_partE80;
    u8 m_padE84[0xEF0 - 0xE84];
    Unk_FSPart m_partEF0;
    u8 m_padEF4[0x12EC - 0xEF4];
    Unk_FSBitTable m_table12EC;
    u8 m_pad12F4[0x3418 - 0x12F4];
    Unk_FSPart m_part3418;
    u8 m_pad341C[0x13140 - 0x341C];
    Unk_FSPart m_part13140;
    u8 m_pad13144[0x197D8 - 0x13144];
    Unk_FSPart m_part197D8;
    u8 m_pad197DC[0x1BEB4 - 0x197DC];
    Unk_FSPart m_part1BEB4;
    u8 m_pad1BEB8[0x1C8D4 - 0x1BEB8];
    Unk_FSPart m_part1C8D4;
    u8 m_pad1C8D8[0x1FFF8 - 0x1C8D8];
    Unk_FSPart m_part1FFF8;
    u8 m_pad1FFFC[0x27ED8 - 0x1FFFC];
    Unk_FSPart m_part27ED8;
    u8 m_pad27EDC[0x2F798 - 0x27EDC];
    Unk_FSPart m_part2F798;
};

struct Unk_FSWorldRef {
    Unk_FSWorld* m_world;   // +0x00
    u8 m_pad4[0x1C - 4];
    void* m_obj1C;          // +0x1C
    void* m_obj20;          // +0x20
    void* m_obj24;          // +0x24
    u8 m_pad28[0x18C - 0x28];
    void* m_obj18C;         // +0x18C
    void* m_obj190;         // +0x190
};

struct Unk_FSFlag {
    u8 m_pad0[0x27C];
    u8 m_b27c;   // +0x27C
};

struct Unk_FSPartFlags : Unk_FSPart {
    u8 m_pad4[0x62 - 4];
    u8 m_b62;   // +0x62
    u8 m_b63;
    u8 m_b64;   // +0x64
};

struct Unk_FSAA0 {
    u8 m_pad0[0x1A4];
    Unk_FSPartFlags m_part1A4;   // +0x1A4
};

struct Unk_FSDev100 {
    u8 m_pad0[0xAA0];
    Unk_FSAA0* m_aa0;       // +0xAA0
    u8 m_padAA4[0xB7C - 0xAA4];
    Unk_FSFlag* m_flag7C;   // +0xB7C
    u8 m_padB80[0xBC0 - 0xB80];
    void* m_objBC0;         // +0xBC0
};

struct Unk_FSDev {
    u8 m_pad0[0x100];
    Unk_FSDev100* m_obj100;   // +0x100
};

struct Unk_FSOwner48 {
    u8 m_pad0[0x48];
    Unk_FSDev* m_dev48;   // +0x48
};

struct Unk_FSSys2 {
    u8 m_pad0[0x18];
    void* m_events18;          // +0x18, the event queue the script commands add to
    Unk_FSWorldRef* m_ref1C;   // +0x1C
    u8 m_pad20[0x48 - 0x20];
    Unk_FSDev* m_dev48;        // +0x48
    u8 m_pad4C[0x64 - 0x4C];
    struct Unk_F36Sys3* m_obj64;   // +0x64
};

struct Unk_FSBuf {
    u8 m_pad0[0x18];
    u32* m_p18;   // +0x18
};

struct Unk_FSObj1C {
    void* m_0;           // +0x00, passed to sub_00450E64 (DllField:0x0005CD90)
    u8 m_pad4[0x4C - 4];
    u8 m_b4c;            // +0x4C
    u8 m_pad4D[0x74 - 0x4D];
    u8 m_b74;            // +0x74
    u8 m_pad75[0x88 - 0x75];
    Unk_FSBuf m_buf88;   // +0x88
};

struct Unk_FSSys {
    u8 m_pad0[0xC];
    Unk_FSSys2* m_sys0C;   // +0x0C
    void* m_obj10;         // +0x10
    void* m_obj14;         // +0x14
    void* m_obj18;         // +0x18
    Unk_FSObj1C* m_obj1C;  // +0x1C
};

struct Unk_FSSysB {
    u8 m_pad0[0x1C];
    Unk_FSObj1C* m_obj1C;   // +0x1C
};

struct Unk_FSRec18 {
    u8 m_pad0[2];
    u16 m_h2;          // +0x02
    u8 m_pad4[2];
    u8 m_b6;           // +0x06
    u8 m_pad7[0x14 - 7];
    u8 m_b14;          // +0x14, bit 0 read by DllField:0x0004DE14
    u8 m_pad15;
    u16 m_h16;         // +0x16
};

#endif
