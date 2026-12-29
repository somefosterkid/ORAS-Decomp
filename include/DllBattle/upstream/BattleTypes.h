// from lovinitvernon/oras-decomp (CC0), include/DllBattle/BattleTypes.h: names are guesses
#ifndef DLLBATTLE_BATTLETYPES_H
#define DLLBATTLE_BATTLETYPES_H

#include "types.h"
#include "proto/f_DllBattle_000003A8.h"
#include "DllBattle/BtlCondition.h"
#include "DllBattle/Btl_Rec38.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

// The classes of a battle that the event handlers and the code running the turns share. Every class, field
// and function name is a guess; f_DllBattle_XXXXXXXX is the function at that offset.


// the source of an event: an ability, item, move or field effect (m_subId is its number)
struct Btl_MonCtx;
// what a factor does at one event (guess)
struct Btl_FactorHandler {
    u8 event;
    void (*run)(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work);
};

// all factors, a list in the order they act (guess)
struct Btl_FactorList {
    u8 unk_0;
    s8 unk_1;
    u8 unk_2[0x32];
    u32 shown;  // how many of a list were shown (guess)
    u8 unk_38[0x1C];
    void* random;
    u32 unk_58;
    void* items;
    Btl_Rec38* first;
    u32 left;
    s32 depth;
};

// the labelled values of the events that are running
struct Btl_EventValues {
    u32 top;
    u16 labels[0x60];
    s32 values[0x60];
    s32 highest[0x60];
    s32 lowest[0x60];
    u8 kinds[0x60];
};

struct Btl_MoveSlot {
    u16 move;
    u8 points;
    u8 unk_3;
    u8 unk_4;
    u8 unk_5_0 : 4;
    u8 unk_5_4 : 4;
};

// a move of a pokemon in battle: its own one and the one it has at the moment (guess)
struct Btl_BattleMove {
    Btl_MoveSlot own;
    Btl_MoveSlot now;
    u8 unk_C[2];
};

// a message with all of its arguments (Btl_Text is its first words)
struct Btl_ShortText {
    u16 id;
    u16 type : 7;
    u16 count : 7;
    u16 rest : 2;
    u32 args[8];
};

// a team: up to six pokemon (guess)
struct Btl_Party {
    Unk_DllBattle_PokeParam* pokemon[6];
    u8 count;

    Unk_DllBattle_PokeParam* Get(u8 index) {
        return index < count ? pokemon[index] : 0;
    }
};

// what a pokemon chose to do, its kind in the low bits (guess)
struct Btl_Action {
    u32 kind : 4;
    u32 target : 4;
    u32 move : 16;
    u32 rest : 8;
};

struct Btl_Client;

struct Btl_Setup {
    u8 unk_0;
    u8 mode;
    u8 unk_2[4];
    u8 unk_6;
    u8 unk_7[0x42];
    u8 unk_49;
    u8 unk_4A;
    u8 unk_4B;
    u32 unk_4C[4];
};

struct Btl_Rule {
    u8 unk_0[0x10];
    Btl_Setup* setup;
    u8 unk_14[0x7D8];
    u8 sides[10];
    u8 unk_7F6[0x1F];
    u8 unk_815;
    u8 unk_816;
    u8 unk_817[0x11];
    Btl_Client* clients[4];
};

struct Btl_Field {
    void* rule;
    Btl_Party parties[4];
    u32 unk_74[4];
    Unk_DllBattle_PokeParam* pokemon[0x18];

    Btl_Party* Party(u8 side) {
        if (side >= 4) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return &parties[side];
    }
};

// the weather and the effects on the whole field
struct Btl_Rules {
    u8 unk_0;
    u8 weather;
    u8 unk_2[2];
    u32 turns;
    u8 unk_8[4];
    Btl_Rec38* factors[11];
    Btl_Condition times[11];
    u32 effectTurns[11];
    u32 pokemon[11][10];
    u32 counts[11];
    u32 effects[11];

    u32 Has(u32 effect) {
        if (effect < 11) {
            return effects[effect] != 0;
        }
        f_DllBattle_000003A8(0, 0, 0);
        return 0;
    }
};

struct Btl_Entry {
    struct One {
        void* unk_0;
        Btl_Party* party;
        u8 count;
        u8 unk_9;
        u8 unk_A;
        u8 side;
    };

    u8 unk_0[0x18];
    Btl_Field* field;
    One one[4];
};

// the pokemon that fell (guess)
struct Btl_Downs {
    u8 count;
    u8 list[0x18];
    u8 unk_19[0xAB];
    u8 down[0x18];
    u8 times[0x18];
    u8 pairs[0x18];
    u8 pairCount;
};

// one pokemon's place in the order of a turn
struct Btl_Order {
    Unk_DllBattle_PokeParam* pokemon;
    Btl_Action action;
    u8 unk_8[5];
    u8 done;
    u8 chases;
    u8 unk_F;
};

struct Unk_DllBattle_Result {
    u16 move;
    u8 first;
    u8 second;
    u8 unk_4;
    u8 done : 1;
    u8 told : 1;
    u8 rest : 6;
    u8 unk_6[2];
    u32 count : 5;
    u32 a : 5;
    u32 b : 5;
    u32 c : 5;
    u32 d : 5;
    u32 e : 5;
    u32 unk_8_30 : 2;
};

struct Btl_HitInfo {
    u16 move;
    u16 unk_2;
    u16 types;
    u8 type;
    u8 kind;
    u8 power;
    u8 unk_9[3];
    u32 unk_C;
    u32 unk_10;
};

// the pokemon a move is used on
struct Btl_Targets {
    Unk_DllBattle_PokeParam* pokemon[10];
    u16 unk_28[10];
    u16 unk_3C[10];
    u8 unk_50[10];
    u16 unk_5A[10];
    u8 count;
    u8 all;
    u8 at;
    u8 unk_71;

    Unk_DllBattle_PokeParam* Get(u32 index) {
        return index < count ? pokemon[index] : 0;
    }

    Unk_DllBattle_PokeParam* Next() {
        if (at < count) {
            return pokemon[at++];
        }
        return 0;
    }
};

// the move a pokemon took over from another one (guess)
struct Btl_Copy {
    u8 unk_0;
    u8 pokemon;
    u8 unk_2[9];
    u8 unk_B;
};

// who was seen by whom, and where it stood (guess)
struct Btl_Seen {
    u8 count;
    u8 a[10];
    u8 b[10];
    u8 c[10];

    void Add(u8 one, u8 two, u8 position) {
        if (count < 10) {
            a[count] = one;
            c[count] = two;
            b[count] = position;
            count++;
        }
    }
};

#endif
