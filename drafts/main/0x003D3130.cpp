//@flags: fpreg
//! 0x003D3130 sub_main_003D3130
#include "types.h"
#include "Unk_Rec56_0019C2E8.h"
#include "main/sub_main_0019C2E8.h"
#include "main/Unk_sub_003D3130.h"

extern "C" Unk_sub_003D3130_Holder *sub_main_0019C360(Unk_sub_003D3130_Obj *a0);
extern "C" void sub_main_003F189C(void *a0, u8 *a1);
extern "C" void sub_main_004DC8D4(void *a0, u32 a1, void *a2, s32 a3);
extern "C" void sub_main_0019C2F8(Unk_Rec56_0019C2E8 *a0, s32 *a1, s32 *a2);
extern "C" s32 sub_main_0019C300(Unk_Rec56_0019C2E8 *a0);
extern "C" Unk_sub_003D3130_Entry data_0058201C[];

static __forceinline void FindEntry(Unk_Rec56_0019C2E8 *rec, f32 height, u16 id, u16 *out) {
    if (sub_main_0019C300(rec) == 0) {
        s32 x = 0;
        s32 y = 0;
        sub_main_0019C2F8(rec, &x, &y);
        for (u32 i = 0; i < 0x55; i++) {
            const Unk_sub_003D3130_Entry *e = &data_0058201C[i];
    const Unk_sub_003D3130_Entry *e_s = e;
            if ((e->m_10 == id || e->m_12 == id) && e->m_4 == x && e->m_8 == y && e_s->m_C >= (s32)(height - 36.0f) && e_s->m_C <= (s32)(height + 36.0f)) {
                if (out) {
                    *out = e_s->m_0;
                }
                return;
            }
        }
        if (out) {
            *out = 0xFFFF;
        }
    }
}

extern "C" u16 sub_main_003D3130(Unk_sub_003D3130_Obj *self, u32 kind) {
    Unk_sub_003D3130_Obj * h0_0 = self;
    u16 id = h0_0->m_F0;
    Unk_sub_003D3130_Actor *actor = sub_main_0019C360(self)->m_0C;
    if (kind == 9) {
        u8 value;
        sub_main_003F189C(actor->m_1C, &value);
        kind = value;
    }
    Unk_Rec56_0019C2E8 rec;
    sub_main_0019C2E8(&rec, self->m_10C->m_7C, self->m_10C);
    Unk_sub_003D3130_Actor *actor_s = actor;
    sub_main_004DC8D4(actor_s, kind, &rec, 1);
    u16 result;
    Unk_sub_003D3130_Actor * h0_1 = actor_s;
    Unk_sub_003D3130_Actor * actor_in = h0_1;
    FindEntry(&rec, actor_in->m_118, id, &result);
    return result;
}
