//@flags: fpreg
//! 0x004D0ED0 sub_main_004D0ED0
#include "types.h"
#include "Unk_Rec4_004D0ED0.h"
#include "main/Unk_sub_main_004D0ED0_Args.h"

extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0012FD84(const void *poke);
extern "C" u32 sub_main_0013F928(const void *poke);
extern "C" u32 sub_main_0014FD54(const void *poke);
extern "C" u32 sub_main_00153344(const void *poke, u8 index);
extern "C" u32 sub_main_003B3DD4(void *poke);
extern "C" u32 sub_main_003B5EA8(u32 move);
extern "C" u32 sub_main_004D19B8(const void *poke);
extern "C" u32 sub_main_004D1A38(const void *poke);
extern "C" u32 sub_main_004D2194(const void *poke);
extern "C" u32 sub_main_004D2878(const void *poke, int a);
extern "C" s32 sub_main_004D2CB8(const void *poke, Unk_main_struct_003B4BC8_A1 *a);
extern "C" u32 sub_main_004D2DAC(const void *poke);
extern "C" s32 sub_main_004D3024(void *poke, int a);
extern "C" u32 sub_main_004D3094(const void *poke);
extern "C" u32 sub_main_004D30BC(const void *poke, int a);
extern "C" u32 sub_main_004D3400(void *poke);
extern "C" s8 sub_main_004D3594(Unk_List_004D0ED0 *list, u16 value);
extern "C" void *sub_main_004D38E0(Unk_List_004D0ED0 *list, u32 index);

extern "C" s8 sub_main_004D0ED0(void *unused, const void *poke, Unk_List_004D0ED0 *list, Unk_Flags_004D0ED0 *flags, const Unk_Rec4_004D0ED0 *cond)
{
            u16 b;
    const void * h6 = poke;
    u32 kind;
    const Unk_Rec4_004D0ED0 * h3 = cond;
    const Unk_Rec4_004D0ED0 * h0 = cond;
    u32 value;
    if (sub_main_004D2CB8(poke, &flags->m_8) != 0) {
        value = sub_main_004D1A38(poke);
    } else {
        value = sub_main_004D2194(poke);
    }
    switch (cond->m_0[0]) {
    case 1:
        if (value >= 0xdc) {
            return 1;
        }
        break;
    case 2:
        if (value >= 0xdc && flags->m_3) {
            return 1;
        }
        break;
    case 3:
        if (value >= 0xdc && flags->m_4) {
            return 1;
        }
        break;
    case 4:
        if (sub_main_0014FD54(poke) >= cond->m_2) {
            return 1;
        }
        break;
    case 9:
        if (sub_main_0014FD54(poke) >= cond->m_2) {
            u16 a = sub_main_004D30BC(poke, 1);
            u16 b = sub_main_004D30BC(poke, 2);
            if (a > b) {
                return 1;
            }
        }
        break;
    case 10:
        if (cond->m_2 <= sub_main_0014FD54(poke)) {
            u16 a = sub_main_004D30BC(poke, 1);
            b = sub_main_004D30BC(poke, 2);
            if (a == b) {
                return 1;
            }
        }
        break;
    case 11:
        if (sub_main_0014FD54(poke) >= cond->m_2) {
            u16 a = sub_main_004D30BC(h6, 1);
            u16 b = sub_main_004D30BC(poke, 2);
            if (b > a) {
                return 1;
            }
        }
        break;
    case 12:
        if (cond->m_2 <= sub_main_0014FD54(poke)) {
            u16 high = sub_main_0013F928(poke) >> 16;
            if (high % 10u < 5) {
                return 1;
            }
        }
        break;
    case 13:
        if (sub_main_0014FD54(poke) >= cond->m_2) {
            u16 high = sub_main_0013F928(poke) >> 16;
            if (high % 10u >= 5) {
                return 1;
            }
        }
        break;
    case 14:
        if (sub_main_0014FD54(poke) >= h0->m_2) {
            return 1;
        }
        break;
    case 15:
        sub_main_0011F074(0, 0, 0);
        return 0;
    case 16:
        if (sub_main_004D2878(poke, 1) >= cond->m_2) {
            return 1;
        }
        break;
    case 19:
        if (sub_main_004D3094(poke) == cond->m_2 && flags->m_3) {
            return 1;
        }
        break;
    case 20:
        u32 h2 = sub_main_004D3094(poke);
        u16 h5 = cond->m_2;
        if (h2 == h5 && flags->m_4) {
            return 1;
        }
        break;
    case 21:
        for (u32 i = 0; i < 4; i++) {
            u32 h4 = sub_main_00153344(poke, i);
            if (cond->m_2 == h4) {
                return 1;
            }
        }
        break;
    case 22:
        return sub_main_004D3594(list, cond->m_2);
    case 23:
        if (cond->m_2 <= sub_main_0014FD54(poke) && sub_main_0012FD84(poke) == 0) {
            return 1;
        }
        break;
    case 24:
        if (cond->m_2 <= sub_main_0014FD54(poke) && sub_main_0012FD84(poke) == 1) {
            return 1;
        }
        break;
    case 25:
        return flags->m_0;
    case 26:
        return flags->m_2;
    case 27:
        return flags->m_1;
    case 28:
        if (cond->m_2 <= sub_main_0014FD54(poke) && flags->m_5) {
            return 1;
        }
        break;
    case 29:
        {
            u32 level;
            if (sub_main_004D2CB8(poke, &flags->m_8) != 0) {
                level = sub_main_004D19B8(poke);
            } else {
                level = sub_main_004D2DAC(poke);
            }
            if (level >= 0x32) {
                for (u32 i = 0; i < 4; i++) {
                    u32 h1 = sub_main_003B5EA8(sub_main_00153344(poke, i));
                    if (cond->m_2 == h1) {
                        return 1;
                    }
                }
            }
            break;
        }
    case 30:
        if (sub_main_0014FD54(poke) >= cond->m_2) {
            kind = 0x10;
            Unk_List_004D0ED0 * list_in = list;
            for (u32 i = 0, count = list_in->Count(); i < count; i++) {
                Unk_List_004D0ED0 * arg1_0 = list_in;
                u32 arg1_1 = i;
                void *member = sub_main_004D38E0(arg1_0, arg1_1);
                if (sub_main_004D3024(member, 2) == 0) {
                    if (sub_main_003B3DD4(member) == kind) {
                        return 1;
                    }
                    if (sub_main_004D3400(member) == kind) {
                        return 1;
                    }
                }
            }
        }
        break;
    case 31:
        if (h3->m_2 <= sub_main_0014FD54(poke) && flags->m_6) {
            return 1;
        }
        break;
    case 32:
        if (cond->m_2 <= sub_main_0014FD54(poke) && flags->m_3) {
            return 1;
        }
        break;
    case 33:
        if (cond->m_2 <= sub_main_0014FD54(poke) && flags->m_4) {
            return 1;
        }
        break;
    case 34:
        const Unk_Rec4_004D0ED0 * h7 = cond;
        if (h7->m_2 <= sub_main_0014FD54(poke) && sub_main_0012FD84(poke) == 1) {
            return 1;
        }
        break;
    }
    return 0;
}
