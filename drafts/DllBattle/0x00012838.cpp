//@flags: fpreg
//! DllBattle:0x00012838 sub_DllBattle_00012838
#include "types.h"
#include "DllBattle/Unk_DllBattle_00012838.h"
#include "gdata/DllBattle/DllBattle_Unk_00011FD4_Pair.h"
#include "DllBattle/sub_DllBattle_000750D8.h"

extern "C" void sub_DllBattle_000003A8(u16 a, u32 b, u32 c);
extern "C" int sub_DllBattle_0007493C(Unk_DllBattle_00012838_Ctx *ctx, Unk_main_vtable_005DF560 *item, Unk_DllBattle_00012838_Out *out);
extern "C" int sub_DllBattle_00075150(void *a0);
extern "C" void sub_DllBattle_000752C8(void *a0, s32 a1, const void *a2, u32 a3);
extern const Unk_00011FD4_Pair data_DllBattle_000DB258[];

static __forceinline Unk_main_vtable_005DF560 *GetItem(const BtlSlotList &list, u32 i)
{
    if (i < list.m_count) {
        return list.m_items[i];
    }
    return 0;
}

static __forceinline void Call1(Unk_DllBattle_00012838_Self * a0) { if (a0 != 0) sub_DllBattle_000750D8(a0); }
extern "C" s32 sub_DllBattle_00012838(Unk_DllBattle_00012838_Self *self, s32 *step) {
    u8 index;
    Unk_DllBattle_00012838_Obj *obj;
    Unk_DllBattle_00012838_Ctx *ctx;
    Unk_main_vtable_005DF560 *item;
    Unk_DllBattle_00012838_Out *out;
    bool result;
    switch (*step) {
    case 0:
        sub_DllBattle_000752C8(self, 7, 0, 0);
        (*step)++;
        break;
    case 1:
        if (sub_DllBattle_00075150(self)) {
            index = self->m_10->m_815;
            sub_DllBattle_000750D8(self);
            obj = self->m_entries[index].m_obj;
            if (obj->m_1783_lo == 0) {
                s32 h1 = 0;
                sub_DllBattle_000003A8(h1, (u16)h1, h1);
            }
            if (*obj->m_0 == 0) {
                Unk_00011FD4_Pair held1 = data_DllBattle_000DB258[31];
                self->SetProc(held1);
            } else {
                ctx = self->m_4C;
                s32 h0 = ctx->m_4->m_815;
                Unk_DllBattle_00012838_Side * h2 = ctx->m_8;
                item = GetItem(h2->m_lists[h0], 0);
                out = ctx->m_C;
                out->Clear();
                result = sub_DllBattle_0007493C(ctx, item, out) != 0;
                sub_DllBattle_000752C8(self, 8, self->m_1898->m_data, self->m_1898->m_size);
                *step += result ? 1 : 2;
            }
        }
        break;
    case 2:
        if (sub_DllBattle_00075150(self)) {
            sub_DllBattle_000750D8(self);
            self->SetProc(data_DllBattle_000DB360);
        }
        break;
    case 3:
        if (sub_DllBattle_00075150(self)) {
            Call1(self);
            self->SetProc(data_DllBattle_000DB258[31]);
        }
        break;
    }
    return 0;
}
