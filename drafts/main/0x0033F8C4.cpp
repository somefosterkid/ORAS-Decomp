//! 0x0033F8C4 sub_main_0033F8C4
#include "types.h"
#include "main/Unk_main_0033F8C4.h"
#include "RemovedCall.h"
extern "C" s32 sub_main_0036131C(const void *);
extern "C" void sub_main_0012B724(u8* p);
extern "C" Unk_Key16_0016BD7C sub_main_0016BD7C(u32 a);
extern "C" int sub_main_001EE02C(Unk_main_0033F8C4_Player* p);
extern "C" void sub_main_00344550(Unk_main_0033F8C4_Flag* p, u32 a);
extern "C" Unk_main_0033F8C4_Obj* sub_main_0036A894(Unk_main_0033F8C4_Ctx* c, Unk_main_0033F8C4_Desc* d);
extern "C" void sub_main_004421F8(Unk_main_0033F8C4_Sys1A4* p, u32 a, u32 b, const Unk_Key16_0016BD7C* k, u32 e);

static __forceinline void CopyVec4(Vec4 &d, const Vec4 &s)
{
    f32 x = s.x;
    f32 y = s.y;
    f32 z = s.z;
    f32 w = s.w;
    d.x = x;
    d.y = y;
    d.z = z;
    d.w = w;
}
extern "C" void sub_main_0033F8C4(Unk_main_0033F8C4* self)
{
    Unk_main_0033F8C4* self_l = self;
    if (self_l->m_138 != 1) {
        return;
    }
    Unk_main_0033F8C4_Work* work = self_l->m_40->m_14;
    Unk_main_0033F8C4_Work *work_s = work;
    if (sub_main_001EE02C(self_l->m_134) != 0) {
        return;
    }
    if (self_l->m_134->m_354 == 8) {
        Unk_main_0033F8C4_Sys1A4* snd = work->m_1C->m_1A4;
        Unk_Key16_0016BD7C key;
        key = sub_main_0016BD7C(self_l->m_4C);
        sub_main_004421F8(snd, self_l->m_130, 0xC80, &key, 0);
        Unk_main_0033F8C4_Flag* f = self_l->m_13C->m_1094;
        u32 a = self_l->m_4C;
        if (f != 0) {
            sub_main_00344550(f, a);
        }
    } else {
        switch (self_l->m_134->m_E130) {
        case 3:
            {
                Unk_main_0033F8C4_Src* src = self_l->m_13C->m_5C;
                s32 h2 = 0x100;
                self_l->m_8.m_8 = src->m_28;
                self_l->m_8.m_C = sub_main_0036131C(src);
                self_l->m_8.m_4 = self_l->m_158->m_4;
                const int &k3 = 3;
                const int &k1 = 1;
                {
                    Unk_main_0033F8C4_Init* p = self_l->m_158;
                    CopyVec4(self_l->m_8.m_18, p->m_8);
                    self_l->m_8.m_0 = p->m_0;
                }
                self_l->m_8.m_10 = k3;
                self_l->m_8.m_28 = h2;
                self_l->m_8.m_2C = k1;
                self_l->m_8.m_2E = 0;
                self_l->m_8.m_2D = 1;
                self_l->m_4 = sub_main_0036A894(self_l->m_40, &self_l->m_8);
                self_l->m_4->v8(self_l->m_40);
                self_l->m_13C->Set2D(0);
                self_l->m_13C->m_1094->Set2D(0);
                sub_main_0012B724(&self_l->m_170);
                self_l->m_15C = 8;
                break;
            }
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            Unk_main_0033F8C4_Work * h0 = work_s;
            h0->m_68 = 256;
            self_l->m_164 = 1;
            self_l->m_158->Set20(3);
            self_l->m_13C->Set2D(0);
            self_l->m_13C->m_1094->Set2D(0);
            Unk_main_0033F8C4_Ctx * h1 = self_l->m_40;
            h1->m_14->m_1C->m_1E4->m_8 = -1;
            break;
        case 0:
        case 2:
        default:
            sub_removed(0, 0, 0);
            self_l->m_164 = 1;
            self_l->m_158->m_20 = 3;
            self_l->m_13C->Set2D(0);
            self_l->m_13C->m_1094->Set2D(0);
            self_l->m_40->m_14->m_1C->m_1E4->Set8(-1);
            break;
        case 1:
            break;
        }
    }
    self_l->m_138 = 0;
}
