#ifndef DLLFIELD_UNK_FIELDSCRIPT_H
#define DLLFIELD_UNK_FIELDSCRIPT_H

#include "types.h"

// Script command handlers of the field module read the script engine context
// (sub_003FE92C) and hand parts of its subsystems to code.bin helpers.
// Guessed layouts; only the offsets are the game's.

struct Unk_FSPart { u32 m_unk0; };   // opaque piece of the world object

struct Unk_FSWorld {
    u8 m_pad0[0x2D4];
    Unk_FSPart m_part2D4;
    u8 m_pad2D8[0xEF0 - 0x2D8];
    Unk_FSPart m_partEF0;
    u8 m_padEF4[0x3418 - 0xEF4];
    Unk_FSPart m_part3418;
    u8 m_pad341C[0x197D8 - 0x341C];
    Unk_FSPart m_part197D8;
    u8 m_pad193DC[0x1C8D4 - 0x197DC];
    Unk_FSPart m_part1C8D4;
};

struct Unk_FSWorldRef { Unk_FSWorld* m_world; };

struct Unk_FSDev {
    u8 m_pad0[0x100];
    void* m_obj100;   // +0x100
};

struct Unk_FSOwner48 {
    u8 m_pad0[0x48];
    Unk_FSDev* m_dev48;   // +0x48
};

struct Unk_FSSys2 {
    u8 m_pad0[0x1C];
    Unk_FSWorldRef* m_ref1C;   // +0x1C
    u8 m_pad20[0x48 - 0x20];
    Unk_FSDev* m_dev48;        // +0x48
};

struct Unk_FSBuf {
    u8 m_pad0[0x18];
    u32* m_p18;   // +0x18
};

struct Unk_FSObj1C {
    u8 m_pad0[0x88];
    Unk_FSBuf m_buf88;   // +0x88
};

struct Unk_FSSys {
    u8 m_pad0[0xC];
    Unk_FSSys2* m_sys0C;   // +0x0C
    void* m_obj10;         // +0x10
    u8 m_pad14[0x1C - 0x14];
    Unk_FSObj1C* m_obj1C;  // +0x1C
};

struct Unk_FSSysB {
    u8 m_pad0[0x1C];
    Unk_FSObj1C* m_obj1C;   // +0x1C
};

struct Unk_FSRec18 {
    u8 m_pad0[6];
    u8 m_b6;           // +0x06
    u8 m_pad7[0x16 - 7];
    u16 m_h16;         // +0x16
};

#endif
