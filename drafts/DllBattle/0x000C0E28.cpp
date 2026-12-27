//! DllBattle:0x000C0E28 sub_DllBattle_000C0E28
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_0004FEFC.h"
#include "DllBattle/sub_DllBattle_00050754.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"

extern "C" u8 sub_DllBattle_000B61D0(void *flow, s32 type, s32 index);
extern "C" int sub_DllBattle_0004F7F8(u32 index);

static __forceinline u8 HasMatch(void *flow, u8 id) {
    s32 type = sub_DllBattle_0004FEFC(id);
    for (u32 i = 0; i < 0x11; i++) {
        u8 index = i;
        if (sub_DllBattle_000B61D0(flow, type, index)) {
            if (sub_DllBattle_0004F7F8(index) && index != 0x10) {
                return true;
            }
        }
    }
    return false;
}

static __forceinline void SendText(void *flow, u32 pokemon, u32 id, s32 textId) {
    Btl_RequestText *request = reinterpret_cast<Btl_RequestText *>(sub_DllBattle_0006FCC0(flow, 3, pokemon));
    sub_DllBattle_00051210(&request->text, 2, textId);
    sub_DllBattle_000511D8(&request->text, id);
    sub_DllBattle_0006D88C(flow, request);
}

static inline void SetBit(Btl_BitSet *set, u32 bit) {
    u8 pos = bit & 7;
    u8 byte = (bit >> 3) + 1;
    if (byte < set->size)
        reinterpret_cast<u8 *>(set)[byte] |= 1 << pos;
}
extern "C" u8 sub_DllBattle_000C0E28(u8 *flow, u32 pokemon, Unk_DllBattle_PokeParam *poke, s32 textId) {
    u8 id = poke->GetM19();
    u8 found = HasMatch(flow, id);
    u32 arg1_1 = pokemon;
    if (sub_DllBattle_00050754(poke, 7) | found) {
        Btl_RequestBytes *first = reinterpret_cast<Btl_RequestBytes *>(sub_DllBattle_0006FCC0(flow, 0x16, pokemon));
        first->unk_5 = id;
        first->unk_4 = 7;
        sub_DllBattle_0006D88C(flow, first);
        Btl_RequestBytes *second = reinterpret_cast<Btl_RequestBytes *>(sub_DllBattle_0006FCC0(flow, 0x27, pokemon));
        second->unk_4 = id;
        second->unk_5 = 3;
        second->unk_6 = 0;
        sub_DllBattle_0006D88C(flow, second);
    }
    SendText(flow, arg1_1, id, textId);
    u32 type = sub_DllBattle_0004FEFC(poke->GetM19());
    Btl_RequestBits *bits = reinterpret_cast<Btl_RequestBits *>(sub_DllBattle_0006FCC0(flow, 0x1A, pokemon));
    bits->unk_8 = type;
    bits->set.Clear();
    for (u32 i = 0; i < 0x11; i++) {
        if (sub_DllBattle_0004F7F8(static_cast<u8>(i))) {
            SetBit(&bits->set, i);
        }
    }
    sub_DllBattle_0006D88C(flow, bits);
}
