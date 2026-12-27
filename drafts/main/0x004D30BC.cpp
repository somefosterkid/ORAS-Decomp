//@flags: fpreg
//! 0x004D30BC sub_main_004D30BC
#include "types.h"
#include "main/Unk_sub_main_0014FD54_Arg0.h"

extern "C" u32 sub_main_001533A4(Unk_sub_main_0014FD54_Arg0 *a0);
extern "C" s32 sub_main_0016BBF0(void *a0);
extern "C" u32 sub_main_004D2368(void *a0);
extern "C" u32 sub_main_004D23B4(void *a0);
extern "C" u32 sub_main_004D252C(void *a0);
extern "C" u32 sub_main_004D2578(void *a0);
extern "C" u32 sub_main_004D231C(void *a0);
extern "C" u32 sub_main_0014FD54(Unk_sub_main_0014FD54_Arg0 *a0);
extern "C" u32 sub_main_00153024(void *a0);
extern "C" u32 sub_main_00152F98(void *a0);
extern "C" u32 sub_main_00153058(void *a0);
extern "C" u32 sub_main_00152FC4(void *a0);
extern "C" u32 sub_main_001530E4(void *a0);
extern "C" u32 sub_main_0015308C(void *a0);
extern "C" u32 sub_main_00153118(void *a0);
extern "C" u32 sub_main_001530B8(void *a0);
extern "C" u32 sub_main_00152FF0(void *a0);
extern "C" u32 sub_main_00152F6C(void *a0);
extern "C" u32 sub_main_00152F40(void *a0);
extern "C" s32 sub_main_00153318(void *a0);
extern "C" s32 sub_main_001532E0(void *a0);
extern "C" void sub_main_0014EB68(s32 a0, s32 a1);
extern "C" u32 sub_main_0014EB40(s32 a0);
extern "C" u32 sub_main_0014FCF4(u8 a, u16 b, u16 c, u16 d, u32 e);
extern "C" u32 sub_main_0014FD24(u8 a, u16 b, u16 c, u16 d, u32 e);
extern "C" u32 sub_main_0014FDF4(u8 a, u16 b, u16 c, u16 d, u32 e);
extern "C" u32 sub_main_0014FE24(u8 a, u16 b, u16 c, u16 d, u32 e);
extern "C" u32 sub_main_0014FCC4(u8 a, u16 b, u16 c, u16 d, u32 e);
extern "C" void sub_00126174(s32 a, s32 b, s32 c);

//! 0x004D30BC sub_main_004D30BC
static __forceinline u32 Call1(const u32 &a0, s32 a1, u32 a2, u32 a3, u8 a4) { return sub_main_0014FCC4(a0, a1, a2, a3, a4); }
extern "C" u32 sub_main_004D30BC(Unk_sub_main_0014FD54_Arg0 *arg0, u32 arg1) {
    u32 v1;
    int id;
    u32 v2;
    s32 x;
    u8 v3;
    Unk_sub_main_0014FD54_Arg0 * arg0_l = arg0;
    switch (arg1) {
    case 0:
        return sub_main_001533A4(arg0_l);
    case 1:
        {
            if (sub_main_0016BBF0(arg0_l->m_c) != 0) {
                return sub_main_004D2368(arg0_l->m_c);
            }
            u32 id = sub_main_0014FD54(arg0_l);
            v1 = sub_main_00153024(arg0_l->m_c);
            v2 = sub_main_00152F98(arg0_l->m_c);
            Unk_sub_main_0014FD54_Arg0 * arg0_l_t83 = arg0_l;
            u8 v3 = sub_main_00152F40(arg0_l_t83->m_c);
            x = sub_main_00153318(arg0_l->m_c);
            sub_main_0014EB68(x, sub_main_001532E0(arg0_l->m_c));
            return sub_main_0014FCF4(id, sub_main_0014EB40(1), v1, v2, v3);
        }
    case 2:
        {
            if (sub_main_0016BBF0(arg0_l->m_c) != 0) {
                return sub_main_004D23B4(arg0_l->m_c);
            }
            id = sub_main_0014FD54(arg0_l);
            u32 v1 = sub_main_00153058(arg0_l->m_c);
            u32 v2 = sub_main_00152FC4(arg0_l->m_c);
            u8 v3 = sub_main_00152F40(arg0_l->m_c);
            s32 x = sub_main_00153318(arg0_l->m_c);
            sub_main_0014EB68(x, sub_main_001532E0(arg0_l->m_c));
            return sub_main_0014FD24(id, sub_main_0014EB40(2), v1, v2, v3);
        }
    case 3:
        {
            if (sub_main_0016BBF0(arg0_l->m_c) != 0) {
                return sub_main_004D252C(arg0_l->m_c);
            }
            u32 id = sub_main_0014FD54(arg0_l);
            u32 v1 = sub_main_001530E4(arg0_l->m_c);
            u32 v2 = sub_main_0015308C(arg0_l->m_c);
            v3 = sub_main_00152F40(arg0_l->m_c);
            s32 x = sub_main_00153318(arg0_l->m_c);
            sub_main_0014EB68(x, sub_main_001532E0(arg0_l->m_c));
            return sub_main_0014FDF4(id, sub_main_0014EB40(4), v1, v2, v3);
        }
    case 4:
        {
            if (sub_main_0016BBF0(arg0_l->m_c) != 0) {
                return sub_main_004D2578(arg0_l->m_c);
            }
            u32 id = sub_main_0014FD54(arg0_l);
            u32 v1 = sub_main_00153118(arg0_l->m_c);
            u32 v2 = sub_main_001530B8(arg0_l->m_c);
            u8 v3 = sub_main_00152F40(arg0_l->m_c);
            s32 x = sub_main_00153318(arg0_l->m_c);
            sub_main_0014EB68(x, sub_main_001532E0(arg0_l->m_c));
            return sub_main_0014FE24(id, sub_main_0014EB40(5), v1, v2, v3);
        }
    case 5:
        {
            if (sub_main_0016BBF0(arg0_l->m_c) != 0) {
                return sub_main_004D231C(arg0_l->m_c);
            }
            u32 id = sub_main_0014FD54(arg0_l);
            u32 v1 = sub_main_00152FF0(arg0_l->m_c);
            u32 v2 = sub_main_00152F6C(arg0_l->m_c);
            u8 v3 = sub_main_00152F40(arg0_l->m_c);
            s32 x = sub_main_00153318(arg0_l->m_c);
            sub_main_0014EB68(x, sub_main_001532E0(arg0_l->m_c));
            return Call1(id, sub_main_0014EB40(3), v1, v2, v3);
        }
    }
    {
        s32 arg2_2 = 0;
        sub_00126174(0, 0, arg2_2);
    }
    return 0;
}
