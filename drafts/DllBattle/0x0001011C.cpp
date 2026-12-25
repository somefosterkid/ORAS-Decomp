//@flags: fpreg
//! DllBattle:0x0001011C sub_DllBattle_0001011C
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/Unk_DllBattle_0001011C.h"
extern "C" s32 sub_DllBattle_00076EF4(Unk_DllBattle_0001011C_Obj *obj, Unk_DllBattle_0001011C_History *history, s32 a2, u32 a3);
extern "C" u32 sub_DllBattle_000003E0(void *rng, u32 max);
extern "C" void sub_DllBattle_0007ACEC(Unk_DllBattle_0001011C_Record *out, const Unk_DllBattle_0001011C_Packed *src);
extern "C" s32 sub_DllBattle_000762EC(Unk_DllBattle_0001011C_Obj *obj, u32 a1, Unk_DllBattle_PokeParam *poke);
extern "C" s32 sub_DllBattle_00000498(Unk_main_vtable_005DE89C *core);

static __forceinline bool GetRecord(const Unk_DllBattle_0001011C_History *history, u8 no, Unk_DllBattle_0001011C_Record *out) {
    s32 turn = history->m_205 - 1;
    if (turn < 0) {
        turn += 3;
    }
    u8 num = history->m_202[turn];
    if (num > no) {
        sub_DllBattle_0007ACEC(out, &history->m_172[turn][((u8) (num - no - 1))]);
        return true;
    }
    return false;
}

static __forceinline bool IsUsed(const Unk_DllBattle_0001011C_Obj *obj, u8 pos) {
    for (u32 i = 0; i < 6; i += 2) {
        if (obj->m_1d4[i] == pos || obj->m_1d4[i + 1] == pos) {
            return true;
        }
    }
    return false;
}

static __forceinline Unk_DllBattle_PokeParam *GetPoke(const Unk_DllBattle_0001011C_Party *party, u8 pos) {
    u8 pos_s = pos;
    return pos < party->m_18 ? party->m_0[pos_s] : 0;
}

static __forceinline bool Ask1(Unk_DllBattle_0001011C_Obj *obj_s2) {
    if (obj_s2->m_0->m_10->m_1 == 3) {
        return true;
    }
    return false;
}

static __forceinline bool FindPos(Unk_DllBattle_0001011C_Obj *obj, u32 target, u8 *out) {
    s32 pos = obj->m_bc;
    u8 end = obj->m_b8->m_18;
    if (Ask1(obj)) {
        pos = 3;
    }
    for (; (u32)(pos) < (u32)(end); pos++) {
        if (IsUsed(obj, pos)) {
            continue;
        }
        Unk_DllBattle_PokeParam *poke = GetPoke(obj->m_b8, pos);
    Unk_DllBattle_PokeParam *poke_s = poke;
        if (!sub_DllBattle_0007A934(poke, 0xD)) {
            continue;
        }
        if (!sub_DllBattle_000762EC(obj, target, poke)) {
            continue;
        }
        if (obj->m_0->m_10->m_0 == 1 && sub_DllBattle_00000498(poke_s->m_0)) {
            continue;
        }
        *out = pos;
        return true;
    }
    return false;
}

extern "C" s32 sub_DllBattle_0001011C(Unk_DllBattle_0001011C_Obj *obj, Unk_DllBattle_0001011C_History *history, s32 a2, u8 *out) {
    Unk_DllBattle_0001011C_Obj *obj_s = obj;
    if (sub_DllBattle_00076EF4(obj, history, a2, 8) && !sub_DllBattle_000003E0(obj->m_68, 3)) {
        return 0;
    }
    u8 i = 0;
    u8 result = 0;
    Unk_DllBattle_0001011C_Record record;
    while (GetRecord(history, i++, &record)) {
        if (FindPos(obj_s, record.m_4, &result) && !sub_DllBattle_000003E0(obj_s->m_68, 2)) {
            *out = result;
            return 1;
        }
    }
    return 0;
}
