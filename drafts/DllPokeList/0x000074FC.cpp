//! DllPokeList:0x000074FC sub_DllPokeList_000074FC
#include "types.h"
#include "DllPokeList/Unk_PokeList74FC.h"
struct PokeListModeSource;
struct PokeListCursor;
struct Unk_sub_DllPokeList_00007D08_Arg0_Arr;
struct Unk_main_vtable_005DE8D4;
extern "C" void sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_0000028C(void *p);
extern "C" u32 sub_DllPokeList_000002AC(Unk_main_vtable_005DE8D4 *p);
extern "C" void sub_DllPokeList_00000414(u32 a0, u32 a1);
extern "C" Unk_PokeList74FC_Game *sub_DllPokeList_0000051C(void);
extern "C" s32 sub_DllPokeList_0000055C(s32 item);
extern "C" s32 sub_DllPokeList_00000564(u8 *p, s32 v);
extern "C" s32 sub_DllPokeList_000005F4(Unk_main_vtable_005DE8D4 *p, u32 i);
extern "C" u32 sub_DllPokeList_00000664(Unk_main_vtable_005DE8D4 *p);
extern "C" s32 sub_DllPokeList_0000066C(u8 *p, s32 a, s32 b, u32 c);
extern "C" Unk_main_vtable_005DE8D4 *sub_DllPokeList_00007D08(Unk_sub_DllPokeList_00007D08_Arg0_Arr *arg0, u32 arg1, u32 arg2);
extern "C" u32 sub_DllPokeList_00007D48(PokeListModeSource *m, s32 mode);
extern "C" void sub_DllPokeList_00008A40(PokeListCursor *p);
extern const Unk_PokeList74FC_Func data_DllPokeList_00011000[];
extern const Unk_PokeList74FC_Func data_DllPokeList_00011238;
extern const Unk_PokeList74FC_Func data_DllPokeList_00011278;
extern const Unk_PokeList74FC_Func data_DllPokeList_00011280;
extern const Unk_PokeList74FC_Func data_DllPokeList_00011288;
extern const Unk_PokeList74FC_Func data_DllPokeList_00011290;
extern const Unk_PokeList74FC_Func data_DllPokeList_00011298;
extern const Unk_PokeList74FC_Func data_DllPokeList_000112A0;
extern const Unk_PokeList74FC_Func data_DllPokeList_000112A8;
extern const Unk_PokeList74FC_Func data_DllPokeList_000112B0;

static __forceinline Unk_main_vtable_005DE8D4 *GetPoke(Unk_PokeList74FC_State *s) {
    return sub_DllPokeList_00007D08(reinterpret_cast<Unk_sub_DllPokeList_00007D08_Arg0_Arr *>(s), 0,
        sub_DllPokeList_00007D48(reinterpret_cast<PokeListModeSource *>(s), 2));
}
static __forceinline s32 GetFieldMove(Unk_main_vtable_005DE8D4 *poke, u8 index) {
    u8 count = 0;
    for (u8 i = 0; i < 4; i++) {
        s32 move = sub_DllPokeList_000005F4(poke, i);
        switch (move) {
        case 0xF:
        case 0x13:
        case 0x39:
        case 0x46:
        case 0x5B:
        case 0x64:
        case 0x7F:
        case 0x87:
        case 0x94:
        case 0xD0:
        case 0xE6:
        case 0xF9:
        case 0x122:
        case 0x123:
            if (count == index) {
                return move;
            }
            count++;
            break;
        }
    }
    return 0;
}
static __forceinline s32 CanUse(Unk_PokeList74FC_State *s, const s32 &move) {
    u8 *flags = s->m_28;
    return sub_DllPokeList_00000564(flags, sub_DllPokeList_0000055C(move));
}
static __forceinline void SetOut(Unk_PokeList74FC_Func *out, Unk_PokeList74FC_Func func) {
    *out = func;
}
static __forceinline void SetFunc(Unk_PokeList74FC *self, Unk_PokeList74FC_Func func, const s32 &step) {
    sub_DllPokeList_00008A40(reinterpret_cast<PokeListCursor *>(self));
    self->m_40 = step;
    SetOut(&self->m_38, func);
}

extern "C" s32 sub_DllPokeList_000074FC(Unk_PokeList74FC *self, u32 cmd, Unk_PokeList74FC_Func *out, u8 *next) {
    u32 work = self->m_8;
    Unk_PokeList74FC_State *state = self->m_1c;
    u8 *bag;
    bag = sub_DllPokeList_0000051C()->m_1c->m_0->m_2d4;
    Unk_PokeList74FC_State * state_in = state;
    s32 item = sub_DllPokeList_0000028C(GetPoke(state_in));
    switch ((u8)cmd) {
    case 0:
        *next = 4;
        return 1;
    case 2:
        *next = 6;
        break;
    case 3:
        *out = data_DllPokeList_00011000[78];
        return 0;
    case 4:
        {
            u8 mode = self->m_1c->m_42;
            self->m_1c->m_41 = mode;
            if (mode != 9) {
                sub_DllPokeList_00000414(self->m_c, mode);
            }
            SetOut(out, data_DllPokeList_00011278);
            return 0;
        }
    case 6:
    case 7:
    case 8:
    case 9:
        {
            u8 index = cmd - 6;
            Unk_main_vtable_005DE8D4 *poke = GetPoke(state);
            s8 move = GetFieldMove(poke, index);
            if (move != 0xD0 && move != 0x87 && CanUse(self->m_1c, move)) {
                self->m_4c = move;
                SetOut(out, data_DllPokeList_00011280);
                return 0;
            }
            state->m_4e = (u8)move;
            Unk_PokeList74FC * h0 = self;
            if (move == 0x13) {
                *next = 0xB;
                break;
            } else {
                if (move != 0x87 && (u8)move != 0xD0) {
                    *next = 5;
                    break;
                }
                h0->m_4c = (u8)move;
            }
            u32 hp = sub_DllPokeList_000002AC(poke);
            u32 h1 = sub_DllPokeList_00000664(poke) / 5;
            if (hp > h1) {
                self->m_50 = sub_DllPokeList_00000664(poke) / 5;
                {
                    Unk_PokeList74FC_Func *out = out;
                    *out = data_DllPokeList_00011288;
                }
                return 0;
            }
            SetOut(out, data_DllPokeList_00011280);
            return 0;
        }
    case 5:
        *out = data_DllPokeList_00011000[71];
        return 0;
    case 13:
        SetFunc(self, data_DllPokeList_00011238, 0);
        return 0;
    case 10:
        self->m_36 = 7;
        return 1;
    case 11:
        if (item == 0) {
            SetFunc(self, data_DllPokeList_00011290, 0);
        } else if (!(sub_DllPokeList_0000066C(bag, item, 1, work))) {
            SetFunc(self, data_DllPokeList_00011298, 0);
        } else {
            self->m_20->m_e4 = item;
            SetFunc(self, data_DllPokeList_000112A0, 0);
        }
        return 0;
    case 12:
        if (item != 0) {
            SetFunc(self, data_DllPokeList_000112A8, 0);
        } else {
            SetFunc(self, data_DllPokeList_00011290, 0);
        }
        return 0;
    case 26:
        if (!(CanUse(self->m_1c, 0x13))) {
            *next = 0xC;
            break;
        } else {
            SetOut(out, data_DllPokeList_000112B0);
            return 0;
        }
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
    return 1;
}
