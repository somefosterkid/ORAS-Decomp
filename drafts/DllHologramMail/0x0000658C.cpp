//! DllHologramMail:0x0000658C sub_DllHologramMail_0000658C
#include "types.h"
#include "proto/sub_DllHologramMail_00000210.h"
#include "DllHologramMail/HologramMailView.h"

extern "C" void sub_DllHologramMail_00000480(HologramMailView *view, s32 a, s32 b, s32 msg);
extern "C" HologramMailPos sub_DllHologramMail_00000860(void *res, s32 a, s32 id);
extern "C" s32 sub_DllHologramMail_000008A0(void *p);
extern "C" void sub_DllHologramMail_00000930(void *p, HologramMailPos *pos);
extern "C" s32 sub_DllHologramMail_00000938(HologramMailView *view);
extern "C" void sub_DllHologramMail_000069E4(HologramMailView *view, s32 msg, s32 flag);
extern "C" void sub_DllHologramMail_000068E4(HologramMailView *view, s32 msg, s32 flag);

extern "C" void sub_DllHologramMail_0000658C(HologramMailView *view, s32 kind)
{
    switch (kind) {
    case 0:
        sub_DllHologramMail_000069E4(view, 0x7d, 1);
        break;
    case 5:
        sub_DllHologramMail_000069E4(view, 0x54, 0);
        break;
    case 1:
        sub_DllHologramMail_000068E4(view, 0x4b, 1);
        break;
    case 2:
        sub_DllHologramMail_000069E4(view, 0x4c, 1);
        break;
    case 3:
        sub_DllHologramMail_000069E4(view, 0x4e, 1);
        break;
    case 4:
        sub_DllHologramMail_000069E4(view, 0x4d, 1);
        break;
    case 6:
        sub_DllHologramMail_000068E4(view, 0x51, 1);
        break;
    case 7:
        sub_DllHologramMail_000069E4(view, 0x52, 1);
        break;
    case 8:
        sub_DllHologramMail_000069E4(view, 0x53, 1);
        break;
    case 9:
        sub_DllHologramMail_000068E4(view, 0x55, 1);
        break;
    case 10:
        sub_DllHologramMail_000069E4(view, 0x86, 1);
        break;
    case 11:
        sub_DllHologramMail_000069E4(view, 0x56, 1);
        break;
    case 12:
        sub_DllHologramMail_000068E4(view, 0x63, 1);
        break;
    case 13:
        sub_DllHologramMail_000068E4(view, 0x64, 1);
        break;
    case 14:
        sub_DllHologramMail_000068E4(view, 0x65, 1);
        break;
    case 15:
        sub_DllHologramMail_000069E4(view, 0x66, 0);
        break;
    case 16:
        sub_DllHologramMail_000069E4(view, 0x67, 0);
        break;
    case 17:
        sub_DllHologramMail_000069E4(view, 0x69, 1);
        break;
    case 18:
        sub_DllHologramMail_000069E4(view, sub_DllHologramMail_00000938(view), 0);
        break;
    case 19:
        sub_DllHologramMail_000068E4(view, 0x6f, 1);
        break;
    case 20:
        sub_DllHologramMail_000069E4(view, 0x70, 1);
        break;
    case 21:
        sub_DllHologramMail_000069E4(view, 0x71, 0);
        break;
    case 22:
        sub_DllHologramMail_000068E4(view, 0x72, 1);
        break;
    case 29:
        sub_DllHologramMail_000068E4(view, 0x7b, 1);
        break;
    case 30:
        sub_DllHologramMail_000069E4(view, 0x7c, 1);
        break;
    case 23:
        sub_DllHologramMail_000069E4(view, 0x73, 1);
        break;
    case 25:
        sub_DllHologramMail_000068E4(view, 0x75, 1);
        break;
    case 26:
        sub_DllHologramMail_000069E4(view, 0x76, 1);
        break;
    case 27:
        sub_DllHologramMail_000069E4(view, 0x7a, 1);
        break;
    case 28:
        sub_DllHologramMail_000069E4(view, 0x79, 1);
        break;
    case 31:
        sub_DllHologramMail_000069E4(view, 0x8d, 1);
        break;
    case 32:
        sub_DllHologramMail_000069E4(view, 0x82, 0);
        break;
    case 33:
        sub_DllHologramMail_000069E4(view, 0x8b, 1);
        break;
    case 34:
        sub_DllHologramMail_000069E4(view, 0x8c, 1);
        break;
    case 35:
        sub_DllHologramMail_000069E4(view, 0x88, 1);
        break;
    case 36:
        sub_DllHologramMail_000068E4(view, 0x87, 1);
        break;
    case 37:
        sub_DllHologramMail_000069E4(view, 0x57, 0);
        break;
    case 38:
        sub_DllHologramMail_000068E4(view, 0x77, 1);
        break;
    case 39:
        sub_DllHologramMail_000069E4(view, 0x50, 1);
        break;
    case 40:
        sub_DllHologramMail_000069E4(view, 0x4f, 1);
        break;
    case 41:
        sub_DllHologramMail_000068E4(view, 0x68, 1);
        break;
    }
}

extern "C" void sub_DllHologramMail_000068E4(HologramMailView *view, s32 msg, s32 flag)
{
    sub_DllHologramMail_00000210(view->m_5c, 0, 0x2d, 1);
    sub_DllHologramMail_00000210(view->m_5c, 0, 0x33, 1);
    sub_DllHologramMail_00000210(view->m_5c, 0, 0x72, 0);
    sub_DllHologramMail_00000210(view->m_5c, 0, 0x78, 0);
    sub_DllHologramMail_00000210(view->m_5c, 0, 0x7a, 0);
    sub_DllHologramMail_00000210(view->m_5c, 0, 0x7d, 0);
    view->m_cd = 0;
    view->m_ce = flag;
    if (flag && view->m_b8 && !sub_DllHologramMail_000008A0(view->m_b8)) {
        HologramMailPos pos = sub_DllHologramMail_00000860(view->m_5c, 0, 0x7c);
        HologramMailPos target = pos;
        sub_DllHologramMail_00000930(view->m_b8, &target);
    }
    sub_DllHologramMail_00000480(view, 0, 0x33, msg);
}
