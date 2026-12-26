//@flags: fpreg
//! DllSangoZukan:0x0000BC94 sub_DllSangoZukan_0000BC94
#include "types.h"
#include "Vec3.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DAC.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Rec15ECC.h"
#include "DllSangoZukan/sub_DllSangoZukan_000162BC.h"
#include "DllSangoZukan/sub_DllSangoZukan_000161F8.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000798.h"
#include "DllSangoZukan/sub_DllSangoZukan_000007A0.h"

extern "C" Unk_DllSangoZukan_Motion *sub_DllSangoZukan_000161D0(Unk_DllSangoZukan_vtable_00030DAC_Poly *obj, Unk_DllSangoZukan_Rec15ECC *rec);

extern Unk_DllSangoZukan_Entry37EE4 data_DllSangoZukan_00037EE4[];

static __forceinline s32 FindEntry(s16 a, u8 b)
{
    for (s32 i = 0; i < 0x24; i += 2) {
        if (data_DllSangoZukan_00037EE4[i].m_0 == a && data_DllSangoZukan_00037EE4[i].m_2 == b) {
            return i;
        }
        if (data_DllSangoZukan_00037EE4[i + 1].m_0 == a && data_DllSangoZukan_00037EE4[i + 1].m_2 == b) {
            return i + 1;
        }
    }
    return -1;
}

static __forceinline void SetFirst(void *obj, const Vec3 &v)
{
    static_cast<Unk_DllSangoZukan_Obj38 *>(obj)->m_7c = v;
}

static __forceinline void SetSecond(void *obj, const Vec3 &v)
{
    static_cast<Unk_DllSangoZukan_Obj38 *>(obj)->m_88 = v;
}

static __forceinline bool Ask1(Unk_DllSangoZukan_Motion *motion) {
    if (motion == 0) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllSangoZukan_0000BC94(Unk_DllSangoZukan_vtable_00030DAC *self)
{
    if (self->m_24 != 0 && self->m_28.m_0 != 0 && self->m_34 == 0) {
        Unk_DllSangoZukan_Rec15ECC rec;
        rec.m_req = self->m_28;
        rec.m_c = 0x7530;
        Unk_DllSangoZukan_Motion *motion = sub_DllSangoZukan_000161D0(self->m_24, &rec);
        if (!Ask1(motion)) {
            self->m_34 = 1;
            self->m_44 = 1;
            sub_DllSangoZukan_000162BC(self->m_24, &rec, self->m_35);
            bool h8 = self->m_28.m_0 == 0x180 && self->m_28.m_2 == 1;
            if (h8) {
                self->m_4c = 0.85f;
                self->m_50 = 0.5f;
                self->m_54 = 1.15f;
            } else {
                self->m_4c = 1.0f;
                f32 h11 = 0.5f;
                self->m_54 = 1.4f;
                self->m_50 = h11;
            }
            if (self->m_38 != 0 && self->m_35 != 0) {
                sub_DllSangoZukan_00000798(self->m_38, motion);
                Unk_DllSangoZukan_vtable_00030DAC * h1 = self;  // needed for the match
                s32 index = FindEntry(h1->m_28.m_0, h1->m_28.m_2);
                if (index >= 0) {
                    SetFirst(self->m_38, data_DllSangoZukan_00037EE4[index].m_4);
                    SetSecond(self->m_38, data_DllSangoZukan_00037EE4[index].m_10);
                } else {
                    SetFirst(self->m_38, Vec3Init(0.0f, 0.0f, 0.0f));
                    SetSecond(self->m_38, Vec3Init(1.0f, 1.0f, 1.0f));
                }
                self->m_40bits = self->m_4cbits;
                sub_DllSangoZukan_000161F8(self);
                sub_DllSangoZukan_000007A0(self->m_38, self->m_3c, 0);
                self->m_36 = 1;
            }
        }
    }
    return 1;
}
