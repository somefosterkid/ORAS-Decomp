//@flags: fpreg
//! 0x00370D2C sub_main_00370D2C
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_sub_main_00370D2C.h"
#include "main/Unk_sub_main_00370C7C_Arg0.h"
#include "proto/sub_main_00370A94.h"

extern "C" void sub_main_00370B8C(Unk_sub_main_00370C7C_Arg0 *arg0);

static __forceinline void SetVecs(Unk_sub_main_00370D2C *p, const Vec4 &a, const Vec4 &b)
{
    p->m_14 = a;
    p->m_24 = b;
}

extern "C" void sub_main_00370D2C(Unk_sub_main_00370D2C *p, s32 arg1) {
    s32 arg1_c = arg1;
    Unk_sub_main_00370D2C * p_l = p;
    s32 arg1_l = arg1_c;
    p_l = p_l;
    Unk_sub_main_00370D2C * h0 = p_l;
    u32 state;
    Unk_sub_main_00370D2C *p_in;
    Unk_sub_main_00370D2C *p_in_2;
    sub_main_00370B8C((Unk_sub_main_00370C7C_Arg0 *)p_l);
    state = p_l->m_0;
    h0->m_c = arg1_l;
    p_in = h0;
    p_in->m_46 = 0;
    h0->m_10 = 0;
    h0->m_48 = 3;
    switch (state) {
    case 0:
    case 4:
        h0->m_24 = h0->m_14;
        h0->m_14 = h0->m_34;
        h0->m_45 = 0;
        break;
    case 3:
        h0->m_14 = Vec4Init(1.0f, 1.0f, 1.0f, 1.0f);
        {
            h0->m_45 = 1;
        }
        f32 k = 1.0f;
        f32 k_2 = 1.0f;
        f32 k_4 = 0.0f;
        f32 k_3 = 1.0f;
        f32 k_3_in = k_3;
        f32 k_in = k;
        h0->m_24 = Vec4Init(k_in, k_2, k_3_in, k_4);
        break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
        if (h0->m_44 == 1) {
            switch ((u8)state) {
            case 5:
                h0->m_64 = 2;
                break;
            case 6:
                h0->m_64 = 4;
                break;
            case 7:
                h0->m_64 = 6;
                break;
            case 8:
                h0->m_64 = 8;
                break;
            case 9:
                h0->m_64 = 10;
                break;
            case 10:
                h0->m_64 = 12;
                break;
            case 11:
                h0->m_64 = 14;
                break;
            }
        }
        if (h0->m_5c != 0) {
            sub_main_00370A94(h0, h0->m_64);
        }
        h0->m_45 = 0;
        break;
    case 1:
    case 2:
    default:
        h0->m_0 = 0;
        p_in_2 = h0;
        p_in_2->m_14 = Vec4Init(0.0f, 0.0f, 0.0f, 0.0f);
        p_in_2->m_34 = Vec4Init(0.0f, 0.0f, 0.0f, 1.0f);
        p_in_2->m_24 = p_in_2->m_14;
        p_in_2->m_14 = p_in_2->m_34;
        p_in_2->m_45 = 0;
        break;
    }
}
