//! 0x003FACF0 sub_main_003FACF0
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "Vec3.h"
#include "Unk_Rec56_0019C570.h"
#include "main/Unk_Obj_003FACF0.h"

extern "C" void sub_main_003F86C0(Unk_Obj_003FACF0 *self);
extern "C" Unk_Listener_003FACF0 *sub_main_0019C5F0(u32 kind);
extern "C" void sub_main_0019C820(Unk_Work_003FACF0 *work, Unk_Param_003FACF0 *param, Unk_Obj_003FACF0 *self);
extern "C" void sub_main_0019C570(Unk_Rec56_0019C570 *rec, s32 id, Unk_Res_003FACF0 *res, Vec3 *pos);
extern "C" void sub_main_0019C2C8(Unk_Rec56_0019C570 *rec, s32 id, Unk_Res_003FACF0 *res);
extern "C" int sub_main_0019C400(Unk_Rec56_0019C570 *a, Unk_Rec56_0019C570 *b);
extern "C" int sub_main_0019C408(Unk_Rec56_0019C570 *rec);
extern "C" void sub_main_0019C828(Unk_Rec56_0019C570 *rec, Unk_Rec56_0019C570 *src, s32 flag);
extern "C" int sub_main_0019C2E0(Unk_Rec56_0019C570 *rec);
extern "C" void sub_main_0019C830(Unk_Rec56_0019C570 *rec);
extern "C" void sub_main_003F1B08(Unk_Obj_003FACF0 *self, Unk_Rec56_0019C570 *rec);
extern "C" void sub_main_003F2E68(Unk_Obj_003FACF0 *self, s32 arg);
extern "C" s32 sub_main_0019C790(u32 a, u32 b);
extern "C" int sub_main_0045C28C(Unk_Sub_003FACF0 *sub, s32 index);

static __forceinline bool IsUsable(Unk_Rec56_0019C570 *a, Unk_Rec56_0019C570 *b)
{
    return sub_main_0019C400(a, b) && sub_main_0019C408(b);
}

extern "C" void sub_main_003FACF0(Unk_Obj_003FACF0 *self)
{
            s32 index;
            u8* p_88747;
    {
        for (int i = 0; i < 4; i++) {
            Unk_Slot_003FACF0 *slot = &self->m_a30[i];
            { s32 *g_8 = &slot->m_8; (*g_8) = 0;
            slot->m_0 = 0;
            slot->m_C = 0;
            slot->m_10 = 0;
            slot->m_14.x = 0.0f;
            slot->m_14.y = 0.0f;
            slot->m_14.z = 0.0f; }
}
        sub_main_003F86C0(self);
        if (nw::ut::CheckFlag<u32>(self->m_8, 2) && nw::ut::CheckFlag<u32>(self->m_8, 4)) {
            p_88747 = &self->m_887;
            self->m_a18 = sub_main_0019C5F0((*p_88747));
            sub_main_0019C820(&self->m_96c, self->m_8b8, self);
            self->m_a18->Unk_1C(&self->m_96c);
            self->m_8 &= ~4;
        }
        {
            Unk_Rec56_0019C570 query;
            Unk_Rec56_0019C570 result;
            sub_main_0019C570(&query, self->m_8a0->m_7c, self->m_8a0, &self->m_bc);
            { Unk_Res_003FACF0 * *g_8a0 = &self->m_8a0; sub_main_0019C2C8(&result, self->m_8a0->m_7c, (*g_8a0));
            if (IsUsable(&query, &result)) {
                sub_main_003F1B08(self, &result);
            } else {
                sub_main_0019C828(&result, &query, 1);
                if (sub_main_0019C2E0(&result) != 1 || (u32)result.m_10 < 8) {
                    sub_main_0019C830(&result);
                }
                sub_main_003F1B08(self, &result);
                self->m_8 |= 0x4000000;
            } }
}
        sub_main_003F2E68(self, 0);
        if (self->m_10 == 0x2009) {
            Unk_Sub_003FACF0 *sub = &self->m_8b4->m_4->m_0->m_15400;
            index = sub_main_0019C790(self->m_e, self->m_c);
            if (index >= 0 && !sub_main_0045C28C(sub, index)) {
Vec3Copy pos;
pos.Set(0.0f, 0.0f, 0.0f);
                pos.y += -36.0f;
                self->m_120 = pos;
            }
        }
    }
    int count = (self->m_8b4->m_4->m_1c)->m_4;
    Unk_Entry_003FACF0 *entries = (self->m_8b4->m_4->m_1c)->m_10;
    for (int i = 0; i < count; i++) {
        if (self->m_c == (&entries[i])->m_0 && self->m_10 == (&entries[i])->m_2) {
            self->m_52 = entries[i].m_1c;
            self->m_54 = (&entries[i])->m_1e;
            self->m_56 = (&entries[i])->m_22;
            break;
        }
    }
}
