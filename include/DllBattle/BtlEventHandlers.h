// from lovinitvernon/oras-decomp (CC0), include/DllBattle/EventHandlers.h
#ifndef INCLUDE_DLLBATTLE_BTLEVENTHANDLERS_H
#define INCLUDE_DLLBATTLE_BTLEVENTHANDLERS_H

#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/BtlCondition.h"

// What the battle's event handlers work with. A handler is called with the factor it belongs to, the server
// flow, the pokemon the factor is on and the factor's work words. Every class, field and function name is a
// guess; f_DllBattle_XXXXXXXX is the function at that offset.

// a message with its arguments
struct Btl_Text {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

// The requests a handler files with f_DllBattle_0006FCC0 and f_DllBattle_0006D88C. The first word is the
// request's header; the rest depends on the type.
struct Btl_Request {
    u32 unk_0 : 23;
    u32 unk_0_23 : 1;
    u32 unk_0_24 : 1;
    u32 unk_0_25 : 1;
    u32 unk_0_26 : 6;
};

struct Btl_RequestBytes : Btl_Request {
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
};

struct Btl_RequestValue : Btl_Request {
    u16 unk_4;
    u8 unk_6;
    u8 unk_7;
};

struct Btl_RequestFlags : Btl_Request {
    u32 unk_4;
};

struct Btl_RequestText : Btl_Request {
    Btl_Text text;
};

struct Btl_RequestBytesText : Btl_RequestBytes {
    Btl_Text text;
};

struct Btl_RequestValueText : Btl_RequestValue {
    Btl_Text text;
};

struct Btl_RequestItem : Btl_RequestValue {
    u8 unk_8;
    u8 unk_9;
    Btl_Text text;
};


// type 0xD, changes the stages of some pokemon's values
struct Btl_RequestStat : Btl_Request {
    u8 unk_4;  // which value
    u8 unk_5[3];
    u32 unk_8;
    u8 unk_C;  // the pokemon, the first of up to ten
    u8 unk_D[9];
    u8 unk_16;  // how many pokemon
    u8 unk_17;  // by how much, signed
    u8 unk_18_0 : 1;
    u8 unk_18_1 : 1;
    u8 unk_18_2 : 1;
    u8 unk_18_3 : 1;
    u8 unk_18_4 : 1;
    u8 unk_18_5 : 1;
    u8 unk_18_6 : 2;
    Btl_Text text;
};

// the same request, written with several pokemon
struct Btl_RequestStatMany : Btl_Request {
    u8 unk_4;
    u8 unk_5[7];
    u8 unk_C[10];
    u8 unk_16;
    u8 unk_17;
    u8 unk_18_0 : 1;
    u8 unk_18_1 : 1;
    u8 unk_18_2 : 6;
};

struct Btl_RequestFields : Btl_RequestBytes {
    Btl_Condition unk_8;  // how long it lasts
    Btl_Text text;
};

struct Btl_RequestWait : Btl_RequestBytes {
    Btl_Condition unk_8;
    u8 unk_C;
    u8 unk_D[3];
    Btl_Text text;
};

struct Btl_RequestTypes3 : Btl_Request {
    u16 unk_4;
    u8 unk_6;
    u8 unk_7;
    u8 unk_8;
};

struct Btl_RequestSwapStat : Btl_Request {
    u16 unk_4;
    u16 unk_6;
    u16 unk_8;
    u8 unk_A[4];
    u8 unk_E;  // the pokemon
    u8 unk_F_0 : 1;
    u8 unk_F_1 : 1;
    u8 unk_F_2 : 1;
    u8 unk_F_3 : 5;
    Btl_Text text;
};

struct Btl_RequestShare : Btl_Request {
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;  // the pokemon
    u8 unk_8;  // the other one
    u8 unk_9[11];
    s32 unk_14;  // how much, and how much for the other one
    s32 unk_18;
};

struct Btl_Pair {
    u16 unk_0;
    u16 unk_2;
};

struct Btl_BytePair {
    u8 unk_0;
    u8 unk_1;
};

// one entry of what a pokemon was hit by (guess)
struct Btl_Hit {
    u16 unk_0;
    u16 unk_2;
    u8 unk_4;
    u8 unk_5;
    u16 unk_6;
};

struct Btl_RequestCondition : Btl_Request {
    u16 unk_4;  // the condition
    Btl_Condition unk_8;  // how long it lasts
    u8 unk_C;
    u8 unk_D;
    u8 unk_E;
    u8 unk_F;  // the pokemon
    union {
        u32 unk_10;
        u8 unk_10_byte;  // some handlers store the low byte only
    };
    Btl_Text text;
};

struct Btl_RequestCure : Btl_RequestBytes {
    u8 unk_8[9];
    u8 unk_11;
    u8 unk_12;
    Btl_Text text;
};

struct Btl_RequestDamage : Btl_Request {
    u16 unk_4;  // how much
    u8 unk_6;   // the pokemon
    u8 unk_7_0 : 1;
    u8 unk_7_1 : 1;
    u8 unk_7_2 : 6;
    u16 unk_8;
    u8 unk_A;
    u8 unk_B;
    Btl_Text text;
};

struct Btl_RequestEffect : Btl_RequestValue {
    u8 unk_8[3];
    u8 unk_B;
    Btl_Text text;
};

struct Btl_RequestAmount : Btl_RequestBytes {  // type 7
    u32 unk_8[3];
    u32 unk_14;  // how much
};

struct Btl_RequestDelayed : Btl_RequestBytes {
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u8 unk_14[4];
    u8 unk_18;
};

struct Btl_RequestSide : Btl_RequestBytes {  // type 0x19
    Btl_Condition unk_8;
    u8 unk_C;
    Btl_Text text;
};

// a small set of bits: its size in bytes (the count included), then the bits
struct Btl_BitSet {
    u8 size;
    u8 bits[3];

    void Clear() {
        u8* p = &size;
        *p = sizeof(Btl_BitSet);
        u32 n = sizeof(bits);
        while (n--)
            *++p = 0;
    }
    void Set(u32 bit) {
        u8 byte = (bit >> 3) + 1;
        if (byte < size)
            reinterpret_cast<u8*>(this)[byte] |= 1 << (bit & 7);
    }
    bool IsSet(u32 bit) const {
        u8 byte = (bit >> 3) + 1;
        u8 pos = bit & 7;
        if (byte < size)
            return (reinterpret_cast<const u8*>(this)[byte] & (1 << pos)) != 0;
        return false;
    }
};

struct Btl_RequestBits : Btl_Request {  // types 0x1a, 0x1b
    Btl_BitSet set;
    u8 unk_8;  // the pokemon or side
    u8 unk_9;
};

struct Btl_RequestMessage : Btl_Request {
    Btl_Text text;
    u8 unk_14[0x38];
    u8 unk_4C;
};

struct Btl_RequestSwap : Btl_Request {
    u8 unk_4;
    u8 unk_5;
    u16 unk_6;
    Btl_Text text;
};

struct Btl_RequestPair : Btl_RequestBytes {
    u16 unk_8;
};

struct Btl_RequestTexts : Btl_RequestBytes {
    Btl_Text text;
    u8 unk_18[0x14];
    Btl_Text text2;
    u8 unk_3C[0x14];
    Btl_Text text3;
};

// the seven changed values of a pokemon, 6 is unchanged (guess)
struct Btl_RequestStages : Btl_Request {
    u8 unk_4;  // the pokemon
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
    u8 unk_8;
    u8 unk_9;
    u8 unk_A;
    u8 unk_B;
    u8 unk_C;
};

// a change of one of a pokemon's stat stages (guess): the stat, how many pokemon, how far
struct Btl_RequestRank : Btl_RequestBytes {
    u32 unk_8;
    u8 unk_C[10];  // the pokemon
    u8 unk_16;     // how many of them
    u8 unk_17;     // how far
    union {
        u8 unk_18;
        struct {    // the handlers set these one by one (DllBattle:000BDFD4, 000BDBC4)
            u8 unk_18_0 : 1;
            u8 unk_18_1 : 1;
            u8 unk_18_2 : 1;
            u8 unk_18_3 : 1;
            u8 unk_18_4 : 1;
            u8 unk_18_5 : 1;
        };
    };
    Btl_Text text;
};

// new values of a pokemon's stats; the low bits of unk_F say which of the four are set (guess)
struct Btl_RequestStats : Btl_Request {
    u16 unk_4;
    u16 unk_6;
    u16 unk_8;
    u16 unk_A;
    u8 unk_C;
    u8 unk_D;
    u8 unk_E;  // the pokemon
    u8 unk_F_0 : 1;
    u8 unk_F_1 : 1;
    u8 unk_F_2 : 1;
    u8 unk_F_3 : 1;
    u8 unk_F_4 : 4;
    Btl_Text text;
};

struct Btl_RequestBytesValueText : Btl_RequestBytes {
    u32 unk_8;
    union {
        Btl_Text text;
        struct {  // the same words, where a handler fills them itself
            u16 unk_C;
            u16 unk_E_0 : 14;
            u16 unk_E_14 : 2;
            u32 unk_10;
        };
    };
    u8 unk_1C[0x14];
    u8 unk_30;
};

struct Btl_RequestListText : Btl_RequestBytes {
    u8 unk_8[8];
    Btl_Text text;
};

// the pokemon of an area, and those of them that were chosen (guess)
struct Btl_Found {
    u8 all[6];
    u8 found[6];
    u8 count;
    u8 unk_D;
};

extern "C" {
u32 f_DllBattle_0004E900(Btl_MonCtx* flow);
u32 f_DllBattle_0004E910(Btl_MonCtx* flow);
u32 f_DllBattle_00071668(u32 label);             // reads a value of the event
u32 f_DllBattle_0006B618(u32 label, u32 value);  // rewrites it
void f_DllBattle_00050DC0(u32 label, u32 value);

void* f_DllBattle_0006FCC0(Btl_MonCtx* flow, u32 type, u8 pokemon);  // begins a request
void f_DllBattle_0006D88C(Btl_MonCtx* flow, void* request);          // files it
void f_DllBattle_00051210(Btl_Text* text, u32 type, u32 id);
void f_DllBattle_000511D8(Btl_Text* text, u32 value);  // adds an argument
void f_DllBattle_0007CB7C(Btl_Text* text, u32 sound);

Btl_Rec38* f_DllBattle_000512FC(u32 type, u32 pokemon);  // the first factor of a pokemon
Btl_Rec38* f_DllBattle_000512AC(Btl_Rec38* factor);  // the next one
void f_DllBattle_00051108(Btl_Rec38* factor);              // removes it
u32 f_DllBattle_0004FF0C(Btl_Rec38* factor, u32 value);
void f_DllBattle_0004E870(Btl_Rec38* factor, Btl_MonCtx* flow, u32 pokemon, u32 value, u32 form);
void f_DllBattle_000CE8B0();
void f_DllBattle_000CE8D8();

Unk_DllBattle_PokeParam* f_DllBattle_00058C4C(Btl_MonCtx* flow, u8 pokemon);
u8 f_DllBattle_0007CA20(const Unk_DllBattle_PokeParam* pokemon);  // its id
u32 f_DllBattle_0007A934(Unk_DllBattle_PokeParam* pokemon, u32 value);
u32 f_DllBattle_0005BCEC(Unk_DllBattle_PokeParam* pokemon, u32 condition);
u16 f_DllBattle_00050738(Unk_DllBattle_PokeParam* pokemon);
u32 f_DllBattle_00050988(Unk_DllBattle_PokeParam* pokemon, u32 type);
u32 f_DllBattle_00051230(Unk_DllBattle_PokeParam* pokemon, u32 share);
u32 f_DllBattle_00051254(Unk_DllBattle_PokeParam* pokemon);
u32 f_DllBattle_0004EAB4(Unk_DllBattle_PokeParam* pokemon);
u32 f_DllBattle_000D2260(Unk_DllBattle_PokeParam* pokemon);

u32 f_DllBattle_000512A0(Btl_MonCtx* flow);  // the turn
u32 f_DllBattle_000D36F8(void* record, u32 move, u32 turn);
u32 f_DllBattle_000D375C(void* record, u32 move, u32 turn);
u32 f_DllBattle_000D37BC(void* record, u32 turn);
void f_DllBattle_0001DCFC(Btl_MonCtx* flow, u32 first, u32 second, u32 move, u32, u32);
void f_DllBattle_00022534(Btl_MonCtx* flow, u32 pokemon);
void f_DllBattle_0004ECC0(Btl_MonCtx* flow, u32 pokemon, u32 form, u32 message, u32);
u32 f_DllBattle_0004F4E8(Btl_MonCtx* flow, u32 pokemon);
s32 f_DllBattle_0004F918(Btl_MonCtx* flow, u32 pokemon);
void f_DllBattle_0004FE34(Btl_MonCtx* flow, u32 value);
void f_DllBattle_00050884(Btl_MonCtx* flow, u32 type, u32 pokemon);
u32 f_DllBattle_00058B78(Btl_MonCtx* flow, u32 species, u32 item);
u32 f_DllBattle_00058C98(Btl_MonCtx* flow);
u8 f_DllBattle_00079690(Btl_MonCtx* flow, u32 pokemon);

u16 f_DllBattle_000501B4(Unk_DllBattle_PokeParam* pokemon);
u8 f_DllBattle_00050160(Unk_DllBattle_PokeParam* pokemon, u32 move);  // which of its moves it is; 4 is none
u8 f_DllBattle_000510C0(Unk_DllBattle_PokeParam* pokemon, u8 slot);
u32 f_DllBattle_00056258(Unk_DllBattle_PokeParam* pokemon);
u32 f_DllBattle_00063DCC(Unk_DllBattle_PokeParam* pokemon);
u32 f_DllBattle_0007399C(Unk_DllBattle_PokeParam* pokemon);
u32 f_DllBattle_00075DB4(Unk_DllBattle_PokeParam* pokemon, u32 value);
u32 f_DllBattle_00076DB0(Unk_DllBattle_PokeParam* pokemon);  // its types, five bits each
u32 f_DllBattle_000D20CC(Unk_DllBattle_PokeParam* pokemon, u32 move);

void f_DllBattle_0005063C(Btl_Rec38* factor);
u32 f_DllBattle_00087E64(Btl_Rec38* factor);

u8 f_DllBattle_0004FB5C(Btl_MonCtx* flow, u32 area, u8* list);
u32 f_DllBattle_0004EE28(Btl_MonCtx* flow, u8 pokemon);
u32 f_DllBattle_0004F5AC(Btl_MonCtx* flow, u8 first, u8 second, u16 move);
u32 f_DllBattle_0004FE50(Btl_MonCtx* flow);
u32 f_DllBattle_0004FF3C(Btl_MonCtx* flow);
u32 f_DllBattle_0004FF5C(Btl_MonCtx* flow);
u32 f_DllBattle_00050648(Btl_MonCtx* flow);
u8* f_DllBattle_0005070C(Btl_MonCtx* flow, u32 size);
u32 f_DllBattle_000509B4(Btl_MonCtx* flow, u8 pokemon);
u8 f_DllBattle_00050AB4(Btl_MonCtx* flow, u8 pokemon);
u8 f_DllBattle_00051284(Btl_MonCtx* flow, u8 position);  // the pokemon there
u32 f_DllBattle_0006B98C(Btl_MonCtx* flow);
void f_DllBattle_00071F64(Btl_MonCtx* flow, u8 effect, u8 position);

u32 f_DllBattle_00000438(u16 move);
u32 f_DllBattle_00000810(u16 move);
u32 f_DllBattle_00001730(u32 item);
u32 f_DllBattle_000506F8(u32 count);
u32 f_DllBattle_00050744(u16 move);
u32 f_DllBattle_0005065C(u16 move);
u8 f_DllBattle_00073F0C(u32 rule, u32 position, u32 value);
u32 f_DllBattle_000AD9C0(u32 move);

s32 f_DllBattle_00000A58(s32 a, s32 b);
u32 f_DllBattle_0004EF10(u32 value);
u32 f_DllBattle_0004F8B8(u32* value, u32 move);
Btl_Condition f_DllBattle_0004FDE8(u32 turns, u32 value);
u32 f_DllBattle_0004FEFC(u32 pokemon);
Btl_Condition f_DllBattle_000502EC(u32 value);
u32 f_DllBattle_000504E4(u8 first, u8 second);
u32 f_DllBattle_00050EB0(u32 item, u8 param);  // a parameter of an item (guess)
Btl_Condition f_DllBattle_000657BC(u32 condition);
Btl_Condition Btl_ConditionTurns15();  // inlined by the linker (removed/BtlConditionTurns.cpp)
Btl_Condition Btl_ConditionPermanent();  // type 1, no turn count; inlined by the linker (removed/BtlConditionPermanent.cpp)
u32 f_DllBattle_0007A770(u32 pokemon);
Btl_Condition f_DllBattle_0007CD74(u32 pokemon);
u32 f_DllBattle_000AD970(u16 move);
u32 f_DllBattle_000004A8(u32 move, u32 value);
bool f_DllBattle_0004F9EC(s32 value);
bool f_DllBattle_0004FA98(Btl_MonCtx* flow, u8 first, u8 second);
s32 f_DllBattle_0004FD94(Btl_MonCtx* flow);
bool f_DllBattle_0004FE08(u32 item);
u32 f_DllBattle_00050028(Btl_MonCtx* flow, u32 value);
bool f_DllBattle_00050034(u32 percent);
u32 f_DllBattle_00050754(Unk_DllBattle_PokeParam* pokemon, u32 value);
u16 f_DllBattle_0005ADD4(Unk_DllBattle_PokeParam* pokemon, u8 slot);  // the move there
u32 f_DllBattle_00056714(Unk_DllBattle_PokeParam* pokemon, u8 slot);
u8 f_DllBattle_0004EC34(Btl_MonCtx* flow, u8 pokemon, u8* list);
u32 f_DllBattle_00077FC4(Btl_MonCtx* flow, u32 pokemon, u16 move);
u32 f_DllBattle_000AD850(u32 move);
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_0004FE60(Btl_MonCtx* flow, u8 pokemon);
void f_DllBattle_000508A8(Btl_Rec38* factor);
u32 f_DllBattle_0007A8BC(Unk_DllBattle_PokeParam* pokemon, u32 type);  // one of its values
u32 f_DllBattle_0006D410(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* user, u32 value);
u32 f_DllBattle_0004FF6C(Btl_MonCtx* flow, u8 pokemon);
u32 f_DllBattle_0004F808(Btl_MonCtx* flow, u8 pokemon);
u32 f_DllBattle_0004FEDC(Btl_MonCtx* flow, u8 pokemon);
u32 f_DllBattle_0005A35C(Unk_DllBattle_PokeParam* pokemon);
u32 f_DllBattle_000D22AC(Unk_DllBattle_PokeParam* pokemon, u32 value);
u16 f_DllBattle_000D22EC(Unk_DllBattle_PokeParam* pokemon);
u32 f_DllBattle_000AD9A0(u32 move);
s32 f_DllBattle_0004FA68(Unk_DllBattle_PokeParam* pokemon, u32 value);
Btl_Condition f_DllBattle_0004FD78(u32 turns);
u32 f_DllBattle_00078818(Unk_DllBattle_PokeParam* pokemon, u32 a, u32 b);
u32 f_DllBattle_0005CCC4(Unk_DllBattle_PokeParam* pokemon);
u32 f_DllBattle_0005066C(Btl_MonCtx* flow, u8 pokemon, u32 value);
u32 f_DllBattle_0004F7EC(Btl_MonCtx* flow);
// armlink inlined it at every call (src/DllBattle/removed/BtlDefaultFlag.cpp); name is a guess
bool BtlDefaultFlag();
bool f_DllBattle_0004F9DC(u32 value);
void f_DllBattle_0004FBEC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work, u32, u32, u32, u32);
u32 f_DllBattle_0001D92C(Btl_MonCtx* flow, u8 pokemon, u8 target, Btl_Text* text, u8* result);
u32 f_DllBattle_000D0E24();
u32 f_DllBattle_000D226C(Unk_DllBattle_PokeParam* pokemon, u8 index);
void f_DllBattle_0004F328(Btl_MonCtx* flow, u8 pokemon, u8 other);
u32 f_DllBattle_0004FA00(Unk_DllBattle_PokeParam* pokemon, u32 a, u8 index, Btl_Hit* hit);
u32 f_DllBattle_0004F6B4(Btl_MonCtx* flow, u8 pokemon, u32* out);
u32 f_DllBattle_0001D8D8(Btl_MonCtx* flow, u8 pokemon);
u32 f_DllBattle_000004A0(u32 move, u32 value);
u32 f_DllBattle_000D2064(Unk_DllBattle_PokeParam* pokemon, u32 value);
bool f_DllBattle_0004F734(Btl_MonCtx* flow);
void f_DllBattle_0006E128(Btl_MonCtx* flow, u8 pokemon, u32, u32);
u32 f_DllBattle_0004F7F8(u32 value);
u32 f_DllBattle_000D20C4(Unk_DllBattle_PokeParam* pokemon);
u32 f_DllBattle_00000838(u32 item);
u32 f_DllBattle_00000830(u32 item);
u32 f_DllBattle_00050060(Unk_DllBattle_PokeParam* pokemon, u32 value);
u32 f_DllBattle_00080230(u32 value);

// Callees of the handlers typed from matched drafts.
struct Unk_00061A04_0007C71C;  // a party: six pokemon and their count
Unk_00061A04_0007C71C* f_DllBattle_0004F878(Btl_MonCtx* flow, u32 pokemon);
u8 f_DllBattle_0007FE24(const Unk_00061A04_0007C71C* party);  // its count
u32 f_DllBattle_000AD930(u16 move);
u8 f_DllBattle_0004F4C0(Btl_MonCtx* flow, u32 pokemon);
u32 f_DllBattle_00000420(u32 value, u32 by);
u32 f_DllBattle_00025F9C(Btl_MonCtx* flow, u8 pokemon, u8 slot, u32 value);
bool f_DllBattle_000502B0(Btl_MonCtx* flow, u32 value);
u32 f_DllBattle_00001560(Unk_main_vtable_005DE89C* core, u32 value);  // stub of main:003B3D9C
void f_DllBattle_00050374(u8 condition, Unk_DllBattle_PokeParam* pokemon, Btl_Condition* out, u8 value);
u32 f_DllBattle_00050780(Unk_DllBattle_PokeParam* pokemon);
u32 f_DllBattle_000655BC(u32 type, u32 value);
void f_DllBattle_000C4D28(Btl_MonCtx* flow, u8* kind, u8* value);
void f_DllBattle_000500D4(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, u32 value, u32 flag);
void f_DllBattle_0007CBA0(u32* value, u8 by);
u32 f_DllBattle_0001E624(Btl_MonCtx* flow);
u32 f_DllBattle_00001ED8(u32 item);
extern u8 data_DllBattle_000DCDE2[];
extern u8 data_DllBattle_000DCDFE[];  // seven stat numbers (f_DllBattle_000BDBC4)
extern u16 data_DllBattle_000DEB9C[];
extern u8 data_DllBattle_000DCDF2[];
extern u16 data_DllBattle_000DED18[];
extern u16 data_DllBattle_000DED28[];
}

#endif
