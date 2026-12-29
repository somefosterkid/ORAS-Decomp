// The battle-side state of one pokemon (Name is a guess): sub_DllBattle_00058C4C returns it (24 slots at +0x84 of the owner),
// sub_DllBattle_0007A934 reads its values by id. g6t1185: one object in the game code (layoutunify: 193 parameters of 227
// functions, no width conflict, highest access +0x210); it was declared under 16 names before (Btl_Mon, BtlRewardMon,
// BtlMonSync, BtlDamageMon, BtlScriptSlot, Unk_DllBattle_{Ret00058C4C, struct_00005E64_A1, Record, ActSlot, FlagTable,
// EntryTable}, four per-function layouts). The size is not known (at least 0x214).
#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_POKEPARAM_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_POKEPARAM_H

#include "types.h"
#include "DllBattle/BtlCondition.h"

struct Unk_main_vtable_005DE89C;    // pml::pokepara::PokemonParam
typedef Unk_main_vtable_005DE89C Unk_DllBattle_PokeCore;

// what a move slot holds twice: the pokemon's own move and the one shown in battle (0x00022994 picks one by a flag)
struct Unk_DllBattle_MoveData {
    u16 m_0;        // move id
    u8 m_2;         // pp left
    u8 m_3;         // pp when full
    u8 m_4;
    union {
        u8 m_5;
        struct { u8 m_lo : 4; u8 m_hi : 4; } m_5_bits;
    };
};

// one move slot (4 at +0x116)
struct Unk_DllBattle_PokeMove {
    union {
        struct {
            u16 m_0;        // move id
            u8 m_2;
            u8 m_3;
            u8 m_4;
            u8 m_5;
            u16 m_6;
            u8 m_8;
            u8 m_9;
            u8 unk_a[2];
        };
        struct {
            Unk_DllBattle_MoveData m_own;
            Unk_DllBattle_MoveData m_shown;
        };
    };
    u8 m_c;         // both are the same move: a pp change goes to both
    u8 unk_d;
};

// g6t1002: the substitute record at PokeParam +0x200.
struct Unk_DllBattle_PokeSubst {
    u8 unk_0[5];
    u8 m_5;
    u8 unk_6[2];
    u16 m_8;        // +0x8: remaining hp; 0 = no substitute
};

struct Unk_DllBattle_PokeParam {
    Unk_main_vtable_005DE89C *m_0;
    Unk_main_vtable_005DE89C *m_4;  // f_DllBattle_00063F7C returns it in place of m_0 while m_1b & 0x40
    u32 m_8;
    u16 m_c;
    u16 GetC() const;  // removed getter of m_c
    u16 m_e;
    u16 m_10;       // hp: cleared when a hit faints it (0x0001F384)
    u16 m_12;
    u16 m_14;
    u8 unk_16[3];
    u8 m_19;
    u8 unk_1A;
    union {
        u8 m_1b;
        struct { u8 m_0 : 5; u8 m_5 : 1; u8 m_6 : 1; u8 m_7 : 1; } m_1b_bits;  // m_6: m_4 stands in for m_0 (00063F7C)
    };
    union {
        u32 m_1c[0x26]; // per-condition words, low 3 bits = active (0x00006F18)
        Btl_Condition m_conditions[0x26];
    };
    u8 unk_B4[2];
    u8 m_b6;
    u8 unk_B7[2];
    u8 m_b9;
    u8 m_ba;
    u8 unk_BB[2];
    u8 m_bd;
    u8 unk_BE[0xa];
    u8 m_c8;
    u8 unk_C9[0x11];
    u8 m_da;        // number of ids in m_db
    u8 m_db[24];    // ids (m_19) of the pokemon this one has met; 24 slots like the owner's table
    u8 unk_f3;
    s16 m_f4;
    union {
        struct {
            s16 m_f6;
            s16 m_f8;
            s16 m_fa;
            s16 m_fc;
            s16 m_fe;
        };
        u16 m_values[5];  // attack, defense, special attack, special defense, speed (guess)
    };
    u8 m_100[4];
    s8 m_rank[7];   // +0x104: stat stages, 6 = neutral (00024290)
    u8 unk_10b;
    u8 m_10c[10];
    Unk_DllBattle_PokeMove m_116[4];
    u16 m_14e;
    u16 m_150;
    u8 m_152;       // number of moves
    u8 m_153;
    u8 m_154;
    u8 m_155;
    u8 m_156;
    u8 m_157;
    u16 m_158;
    u8 unk_15a[2];
    u16 m_15c;
    u8 m_15e;
    u8 unk_15f;
    u16 m_160;
    u16 m_162;
    u8 unk_164[2];
    u8 m_166[3];    // bit sets
    u8 m_169[3];
    u8 m_16c[1];
    u8 m_16d[5];
    u8 unk_172[0x200 - 0x172];
    Unk_DllBattle_PokeSubst m_200;
    u16 m_20a;      // move of a combined attack this pokemon joins (0x00026F4C)
    u8 m_20c;
    u8 unk_20d[3];
    u32 m_210;

    u8 Id() const {
        return m_19;
    }

    // whether this pokemon has met the one with that id (0x00031998)
    __forceinline bool HasMet(u8 id) const {
        u8 count = m_da;
        for (u8 i = 0; i < count; i++) {
            if (m_db[i] == id) {
                return true;
            }
        }
        return false;
    }

    // getters armlink inlined at every call and then dropped (src/DllBattle/removed/PokeParamCore.cpp)
    Unk_main_vtable_005DE89C *GetCore() const;
    u16 GetM0c() const;
    u16 GetM12() const;
    u16 GetM14() const;
    u8 GetM155() const;
    u8 GetM157() const;
    u8 GetM19() const;
    u8 GetMoveCount() const;

    void f_DllBattle_0002AAA0(void *dst, void *pp);
    s16 f_DllBattle_00051230(u32 k);
    bool f_DllBattle_00056258();    // bit 5 of the byte at +0x1B
    void f_DllBattle_00076C38(u32 force);
    u32 f_DllBattle_00078818(u32 a1, u32 a2);
};

#endif
