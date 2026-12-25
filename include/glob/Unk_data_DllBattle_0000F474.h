// landlint_glob: global data_DllBattle_0000F474, fields at the offsets the code reads/writes
#ifndef INCLUDE_UNK_DATA_DLLBATTLE_0000F474_H
#define INCLUDE_UNK_DATA_DLLBATTLE_0000F474_H

#include "types.h"

#include "Unk_main_vtable_005DE3BC.h"
#include "main/Unk_sub_main_003DE1FC.h"
#include "main/Unk_main_PlainOwners.h"

class Unk_DllBattle_vtable_000E57E0;

struct Unk_DllBattle_MsgStep {
    s32 m_0;  // counted from 1
    s32 m_4;
};

// What a move/target message is about (DllBattle:0x000A6404).
struct Unk_DllBattle_MsgTarget {
    u32 m_0;  // the pokemon's id (low byte used)
    Unk_DllBattle_MsgStep m_4;
};

// The work of the battle's message window: made by DllBattle:0x000A5E30, given back by DllBattle:0x000A5F7C.
struct Unk_data_DllBattle_0000F474 {
    Unk_DllBattle_vtable_000E57E0 *m_0;  // the battle view
    s32 m_4;
    Unk_main_sub_00120D7C *m_8;          // the word set
    Unk_main_vtable_005DE3BC *m_c;       // the text being built
    Unk_main_vtable_005DE3BC *m_10;
    Unk_main_vtable_005DE400 *m_14[8];   // the message files
    u8 *m_34[8];
    s32 m_54[8];  // +0x54: the message arguments (sub_DllBattle_00064200)
    Unk_main_Heap *m_74;
    s32 m_78;
    u16 m_7c;
    s16 m_7e;
};

// expands the source text with the word set into dst (code.bin 0x0013D2D8)
extern "C" void sub_0013D2D8(Unk_main_sub_00120D7C *set, void *dst, Unk_main_vtable_005DE3BC *src);

#endif
