// from lovinitvernon/oras-decomp (CC0), include/DllBattle/BattleFlow.h: names are guesses
#ifndef DLLBATTLE_BATTLEFLOW_H
#define DLLBATTLE_BATTLEFLOW_H

#include "DllBattle/BtlEventHandlers.h"

// What the code that runs the turns works with, beside the handlers' own declarations. All names are guesses.
// Its small steps are plain static functions in each source: with `inline` the compiler expands them in another
// way, and one that is defined here but not used would be reported.

// the header of a filed request, as the code that carries it out reads it
struct Unk_RequestHead {
    u32 kind : 8;
    u32 pokemon : 5;
    u32 size : 10;
    u32 shown : 1;
    u32 quiet : 1;
    u32 rest : 7;
};

struct Unk_Bytes {
    u32 top;
    u32 unk_4;
    u8 data[0x1770];
};

// a pokemon and the move it used
struct Unk_Cause {
    Unk_DllBattle_PokeParam* pokemon;
    u16 move;
};

// an effect on one side
struct Unk_SideEffect {
    Btl_Rec38* factor;
    Btl_Condition time;
    u32 turns;
    u32 count;
};

extern "C" {
void f_DllBattle_000003B8(u32, u32, u32);
u32 f_DllBattle_000003C0(void* random, u32 item, u32 a);
u32 f_DllBattle_000003E0(void* random, u32 count);
void f_DllBattle_00000400(void* data);
void f_DllBattle_00000478(void* data, u32 form);
u32 f_DllBattle_00000840(void* a, void* b);
u32 f_DllBattle_00000828(void* a, u32 b);
u32 f_DllBattle_00000868(void* a, u32 b);
u32 f_DllBattle_00000870(u16 move);
u32 f_DllBattle_000009A8(u16 move, u32 a);
void f_DllBattle_00000C28();
u32 f_DllBattle_00001550(u16 move);
u32 f_DllBattle_00001558(u16 move, u32 i, s32* value);

void f_DllBattle_00011254(Btl_Entry* entry, u32 place);
u32 f_DllBattle_0001D108(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u16 amount, u32 a);
void f_DllBattle_0001D4CC(Btl_MonCtx* flow, u8 pokemon, u8 place);
void f_DllBattle_0001DB40(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 kind, u32 why);
void f_DllBattle_0001E11C(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 weather, u32 damage);
u32 f_DllBattle_0001E644(Btl_MonCtx* flow, u32 species, u32 item);
u32 f_DllBattle_0001E750(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 a, u32 amount, u8* sure);
u32 f_DllBattle_0001FBD4(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* first, Unk_DllBattle_PokeParam* second, Btl_Text* text,
                         u8* result);
u32 f_DllBattle_00020E9C(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* target, u32 condition, Btl_Condition time, u32 a);
u32 f_DllBattle_00021EDC(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon);
void f_DllBattle_00025700(Btl_MonCtx* flow, const u16* move, Unk_DllBattle_PokeParam* user, Unk_DllBattle_PokeParam* target,
                          u32 amount, u32 decoy);
void f_DllBattle_00027520(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* user, Btl_Targets* list);
u32 f_DllBattle_0002A6B0(Unk_DllBattle_PokeParam* a, Unk_DllBattle_PokeParam* b);
void f_DllBattle_0002ADF0(Unk_DllBattle_PokeParam* a, Unk_DllBattle_PokeParam* b);
void f_DllBattle_00051AAC(Unk_Bytes* queue, u32 value);
void f_DllBattle_00051B30(void* queue, u32 effect, u32 info, s32* args);
void f_DllBattle_00063FA0(void* to, const void* from);
u32 f_DllBattle_00065250(Btl_MonCtx* flow, u16 move, Unk_DllBattle_PokeParam* user, Unk_DllBattle_PokeParam* target,
                         Btl_Condition* more);
void f_DllBattle_000653C0(Btl_MonCtx* flow, const u16* move, Unk_DllBattle_PokeParam* user, Unk_DllBattle_PokeParam* target);
u32 f_DllBattle_000654BC(u32 first, u32 second);
u32 f_DllBattle_00067090(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* user, u32 count, const u8* kinds, Unk_DllBattle_PokeParam** list,
                         u32 a);
void f_DllBattle_000677E0(Unk_Bytes* queue, u16 value);
u32 f_DllBattle_0006783C(Unk_DllBattle_PokeParam* pokemon, u32 kind);
u32 f_DllBattle_00067FC0(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* target, Unk_DllBattle_PokeParam* user, u32 condition,
                         Btl_Condition time, u32 a, u32 b);
void f_DllBattle_00068120(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* target, Unk_DllBattle_PokeParam* user, u32 condition,
                          Btl_Condition time, u32 quiet, u32 b, Btl_ShortText* text);
void f_DllBattle_00068568(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* user, Unk_DllBattle_PokeParam* target, const u16* move, u8 kind,
                          u32 amount, u32 critical, u32 decoy);
void f_DllBattle_0006872C(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* user, Unk_DllBattle_PokeParam* target, u16 move, u32 condition,
                          Btl_Condition more, u32 a);
void f_DllBattle_000690C4(Btl_MonCtx* flow, const Btl_HitInfo* hit, Unk_DllBattle_PokeParam* user, Btl_Targets* list);
void f_DllBattle_00069250(Btl_MonCtx* flow, const Btl_HitInfo* hit, Unk_DllBattle_PokeParam* user, Btl_Targets* list, void* a);
void f_DllBattle_00069694(Btl_MonCtx* flow, const Btl_HitInfo* hit, Unk_DllBattle_PokeParam* user, Btl_Targets* list);
u32 f_DllBattle_00069940(Btl_MonCtx* flow, u8 kind, u8 time);
u32 f_DllBattle_00069B24(void* queue, u32 effect, u32 a, u32 b);
u32 f_DllBattle_00069C34(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* target, Unk_DllBattle_PokeParam* user, u16 value);
void f_DllBattle_00069DB4(Unk_DllBattle_PokeParam* pokemon, u16 move);
void f_DllBattle_00069E1C(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u16 move, u32 why);
u32 f_DllBattle_0006A408(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 quiet, Unk_Cause* cause);
void f_DllBattle_0006AB04(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon);
void f_DllBattle_0006ABDC(Btl_MonCtx* flow, u32 event, u32 kind, u32 all);
u32 f_DllBattle_0006AF1C(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 a);
void f_DllBattle_0006B4CC(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 amount, u32 a);
void f_DllBattle_0006B6FC(void* queue, u32 slot, u32 effect, ...);
u32 f_DllBattle_0006B824(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* user, Unk_DllBattle_PokeParam* target);
u32 f_DllBattle_0006B990(Btl_MonCtx* flow);
u32 f_DllBattle_0006C034(Btl_MonCtx* flow);
u32 f_DllBattle_0006C9AC(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 a);
u32 f_DllBattle_0006CF04(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 amount, Btl_ShortText* text);
void f_DllBattle_0006D528(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 before, u32 after);
Btl_Rec38* f_DllBattle_0006D63C(Unk_DllBattle_PokeParam* pokemon);
void f_DllBattle_0006D6F0(Unk_DllBattle_PokeParam* pokemon);
void f_DllBattle_0006D748(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 amount, u32 a);
void f_DllBattle_0006D9E0(u32 label, s32 value, s32 lowest, s32 highest);
void f_DllBattle_0006DAA8(Btl_MonCtx* flow, u32 side, u8 first, u8 second);
void f_DllBattle_0006DBB8(Btl_MonCtx* flow, u32 side, u8 first, u8 second, u32 a);
void f_DllBattle_0006E3E0(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, void* a, void* b);
u32 f_DllBattle_0006F304(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 condition, void* a);
void f_DllBattle_0006F4C8(Btl_Targets* list, Unk_DllBattle_PokeParam* pokemon);
void f_DllBattle_0006F5B4(Btl_Targets* list);
u32 f_DllBattle_0006F7CC(void* a, Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u8 b, void* c, void* d);
void f_DllBattle_0006F9A0(Btl_MonCtx* flow, u16 move, Unk_DllBattle_PokeParam* pokemon, Btl_HitInfo* hit);
u32 f_DllBattle_0006FB18(Unk_DllBattle_PokeParam* pokemon, u16 move, u32 speed);
void* f_DllBattle_0006FCCC(void* queue, u32 type, u8 pokemon);
void f_DllBattle_0007042C(Btl_MonCtx* flow, u32 a, u32 b, u32 c, u32 d, u32 e);
void f_DllBattle_00070DE4(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u16 item, u32 a);
u32 f_DllBattle_00070E8C(Btl_MonCtx* flow, Unk_DllBattle_PokeParam* pokemon, u32 item, u32 a);
u32 f_DllBattle_00070FD0(u32* stack);
void f_DllBattle_0007126C(u32 label, u32 value);
void f_DllBattle_0007132C(void* queue, u8 effect, ...);
void f_DllBattle_000715CC();
void f_DllBattle_000716F0(Btl_MonCtx* flow, u32 event);
void f_DllBattle_00071748(u32 label, u32 value);
void f_DllBattle_0007180C(u32 label, ...);
void f_DllBattle_000718D0();
u32 f_DllBattle_00071934(Btl_MonCtx* flow, const Btl_ShortText* text);
void f_DllBattle_00071F78(void* queue, u8 effect, ...);
u8 f_DllBattle_00072018(void* a, u8 pokemon);
bool f_DllBattle_0007224C(Btl_MonCtx* flow);  // if anything was changed
void f_DllBattle_0007262C(void* rule, Unk_DllBattle_PokeParam* pokemon);
void f_DllBattle_0007274C(Btl_MonCtx* flow, u32 side, u32 a, u32 b);
u32 f_DllBattle_000729B4(Btl_MonCtx* flow, u32 weather, u32 turns);
void f_DllBattle_00075C4C(Btl_Rules* rules, u32 effect, u32 pokemon);
s32 f_DllBattle_00076090(Btl_Party* party, Unk_DllBattle_PokeParam* pokemon);
void f_DllBattle_00076190(Unk_DllBattle_PokeParam* pokemon, u32 condition);
u32 f_DllBattle_000761E4(Btl_Rules* rules, u32 effect, Btl_Condition time);
void f_DllBattle_000763F4(Unk_DllBattle_PokeParam* pokemon, u32 form);
void f_DllBattle_000768E8(void* rule, u8 position, u8* side, u8* index);
Unk_DllBattle_PokeParam* f_DllBattle_00076BF0(Btl_Field* field, u32 place);
void f_DllBattle_00076C38(Unk_DllBattle_PokeParam* pokemon, u32 a);
void f_DllBattle_00077650(Unk_DllBattle_PokeParam* pokemon, u32 kind, u32 value);
u32 f_DllBattle_000776C0(Btl_Rules* rules, u32 effect, Btl_Condition time, u32 a);
void f_DllBattle_000778FC(Unk_DllBattle_PokeParam* pokemon, u32 stat, u32 value);
u32 f_DllBattle_00077DCC(Btl_Rule* rule, Unk_DllBattle_PokeParam* pokemon);
u32 f_DllBattle_00077F28(void* rule, u8 place);
u32 f_DllBattle_00078024(Btl_Rule* rule, Btl_Field* field, Unk_DllBattle_PokeParam* pokemon, u16 move);
u8 f_DllBattle_0007969C(void* rule, Btl_Field* field, u8 pokemon);
void f_DllBattle_0007A234(Unk_DllBattle_PokeParam* pokemon, void* data, u32 a, u32 b);
u8 f_DllBattle_0007A85C(Unk_DllBattle_PokeParam* pokemon);
void f_DllBattle_0007B158(Unk_DllBattle_PokeParam* pokemon, u8 slot, u8 amount);
u32 f_DllBattle_000AD9B0(u32 item);
u32 f_DllBattle_000ADA30(u32 item);
void f_DllBattle_000AED50(u32 factor);
u32 f_DllBattle_000B521C(Unk_DllBattle_PokeParam* pokemon, u16 item);
u32 f_DllBattle_000B6188(u8 side, u8 kind);
void f_DllBattle_000B78E8(Unk_DllBattle_PokeParam* a);

extern Btl_EventValues data_DllBattle_000073D4;
extern s32 data_DllBattle_0000F484[];
extern const u8 data_DllBattle_000DB25B[];
extern const u8 data_DllBattle_000DB25F[];
extern const u8 data_DllBattle_000DB428[][18];
extern const u8 data_DllBattle_000DB57C[];
extern const u16 data_DllBattle_000DB5EA[];
extern const u32 data_DllBattle_000DC3D8[];
extern Btl_FactorList data_DllBattle_001092B0;
}

// the first two sides' effects, by their kind
extern "C" Unk_SideEffect data_DllBattle_00011C34[][17];

#endif
