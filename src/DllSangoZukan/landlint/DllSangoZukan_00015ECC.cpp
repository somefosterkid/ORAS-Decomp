//! DllSangoZukan:0x00015ECC sub_DllSangoZukan_00015ECC
#include "types.h"
#include "Vec3.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DAC.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Rec15ECC.h"
#include "DllSangoZukan/sub_DllSangoZukan_000162BC.h"
#include "DllSangoZukan/sub_DllSangoZukan_00016268.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000798.h"
#include "DllSangoZukan/sub_DllSangoZukan_000161F8.h"
#include "DllSangoZukan/sub_DllSangoZukan_000007A0.h"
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

extern "C" void sub_DllSangoZukan_00015ECC(Unk_DllSangoZukan_vtable_00030DAC *self, s8 arg1)
{
    Unk_DllSangoZukan_vtable_00030DAC *self_c2 = self;
    Unk_DllSangoZukan_vtable_00030DAC *self_c = self_c2;
    if (self_c->m_45 != 0) {
        return;
    }
    Unk_DllSangoZukan_Rec15ECC rec;
    rec.m_req = self_c->m_28;
    rec.m_c = 0x7530;
    if (self_c->m_35 == arg1) {
        return;
    }
    self_c->m_35 = arg1;
    if (self_c->m_24 != 0) {
        sub_DllSangoZukan_000162BC(self_c->m_24, &rec, arg1);
    }
    if (self_c->m_38 == 0) {
        return;
    }
    if (self_c->m_35 != 0) {
        Unk_DllSangoZukan_Motion *found = sub_DllSangoZukan_00016268(self_c);
        if (found != 0) {
            sub_DllSangoZukan_00000798(self_c->m_38, found);
            s32 index = FindEntry(self_c->m_28.m_0, self_c->m_28.m_2);
            if (index >= 0) {
                SetFirst(self_c->m_38, data_DllSangoZukan_00037EE4[index].m_4);
                SetSecond(self_c->m_38, data_DllSangoZukan_00037EE4[index].m_10);
            } else {
                SetFirst(self_c->m_38, Vec3Init(0.0f, 0.0f, 0.0f));
                SetSecond(self_c->m_38, Vec3Init(1.0f, 1.0f, 1.0f));
            }
            self_c->m_40bits = self_c->m_4cbits;
            sub_DllSangoZukan_000161F8(self_c);
            sub_DllSangoZukan_000007A0(self_c->m_38, self_c->m_3c, 0);
            self_c->m_36 = 1;
        }
    } else {
        sub_DllSangoZukan_00000798(self_c->m_38, 0);
    }
}
