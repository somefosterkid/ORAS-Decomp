#ifndef DLLBATTLE_BTLHANDEXPARAM_H
#define DLLBATTLE_BTLHANDEXPARAM_H
// The requests an event handler queues for the battle flow: one record per kind, all with the same first word.
// Unk_BattleActCtx reads them in sub_DllBattle_0001A5C0 (names guessed, HandEx + the kind number).
#include "types.h"
#include "DllBattle/Unk_BattleActEffect.h"

struct BtlHandExHeader {
    u32 m_kind : 8;
    u32 m_user : 5;         // battle id of the pokemon the request belongs to, 0x1f = none
    u32 m_size : 10;
    u32 m_show : 1;         // show the ability window around the effect
    u32 m_skipFailed : 1;   // drop the request when the one before failed
    u32 m_skipFainted : 1;  // drop the request when the user has fainted
    u32 m_26 : 6;
};

struct BtlHandEx00 : public BtlHandExHeader {
    u32 m_ifHurt : 1;       // only when the hp is not full
    u32 m_ifFainted : 1;    // also for a fainted pokemon
    u32 m_4_2 : 30;
};

struct BtlHandEx03 : public BtlHandExHeader {
    Unk_BattleActEffect m_effect;
};

struct BtlHandEx09 : public BtlHandExHeader {
    u8 m_value;
    u8 m_mon;
    u8 m_move;
    u8 m_ifHurt : 1;
    u8 m_ifFainted : 1;
    u8 m_7_2 : 6;
    Unk_BattleActEffect m_effect;
};

struct BtlHandEx0B : public BtlHandExHeader {
    u16 m_4;
    s32 m_8;
    u8 m_c;
    u8 m_d[2];
    u8 m_f;
};

struct BtlHandEx0F : public BtlHandExHeader {
    u8 m_count;
    u8 m_mons[1];
};

// kinds 0x14 to 0x18, 0x22 and 0x2c: a number for one pokemon
struct BtlHandEx14 : public BtlHandExHeader {
    u8 m_value;
    u8 m_mon;
};

struct BtlHandEx19 : public BtlHandExHeader {
    u8 m_value;
    s32 m_amount;
    u8 m_kindC;
    Unk_BattleActEffect m_effect;
};

struct BtlHandEx1B : public BtlHandExHeader {
    u8 m_set[4];            // the number of bytes, then the bits
    u8 m_side;
    u8 m_remove;
};

struct BtlHandEx1D : public BtlHandExHeader {
    u8 m_field;
};

struct BtlHandEx1F : public BtlHandExHeader {
    u8 m_4;
    u8 m_5;
    u32 m_args[4];
    u8 m_18;
};

struct BtlHandEx22 : public BtlHandExHeader {
    u8 m_mon;
    u8 m_value;
};

struct BtlHandEx24 : public BtlHandExHeader {
    u8 m_quiet;
    u8 m_keep;
    Unk_BattleActEffect m_effect;
};

struct BtlHandEx26 : public BtlHandExHeader {
    u8 m_mon;
    u8 m_slot;
    u8 m_pp;
    u8 m_forever;
    u16 m_move;
};

struct BtlHandEx27 : public BtlHandExHeader {
    u8 m_mon;
    u8 m_index;
    u8 m_value;
};

struct BtlHandEx2E : public BtlHandExHeader {
    u8 m_mon;
    u16 m_ability;
    Unk_BattleActEffect m_effect;
};

struct BtlHandEx2F : public BtlHandExHeader {
    u16 m_4;
    u8 m_mon;
    u8 m_force : 4;
    u8 m_skip : 4;
    Unk_BattleActEffect m_effect;
};

// kinds 0x30, 0x32 and 0x35
struct BtlHandEx30 : public BtlHandExHeader {
    u8 m_mon;
    Unk_BattleActEffect m_effect;
};

struct BtlHandEx31 : public BtlHandExHeader {
    u16 m_move;
};

struct BtlHandEx37 : public BtlHandExHeader {
    u8 m_mon;
    u8 m_value;
    Unk_BattleActEffect m_effect;
};

struct BtlHandEx38 : public BtlHandExHeader {
    u16 m_4;
    u8 m_6;
    u8 m_7;
    u16 m_8;
    u8 m_a;
    u8 m_prepare;
    Unk_BattleActEffect m_effect;
};

struct BtlHandEx3B : public BtlHandExHeader {
    u8 m_value;
};

struct BtlHandEx3E : public BtlHandExHeader {
    u8 m_4;
    u8 m_5;
    Unk_BattleActEffect m_effect;
};

#endif
