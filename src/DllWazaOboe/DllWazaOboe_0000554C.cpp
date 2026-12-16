//! DllWazaOboe:0x0000554C f_DllWazaOboe_0000554C
#include "types.h"
#include "DllWazaOboe/Unk_sub_DllWazaOboe_000053E4_Arg0.h"

extern "C" s32 sub_DllWazaOboe_000001D0(u8 *a, s32 b, u32 c, u32 d, u32 e);
extern "C" s32 sub_DllWazaOboe_00000228(u8 *a, s32 b, u32 c);
extern "C" s32 sub_DllWazaOboe_00000258(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllWazaOboe_000004C8(u8 *a, s32 b, u32 c);
extern "C" u32 sub_DllWazaOboe_000004D0(s32 a);
extern "C" u32 sub_DllWazaOboe_000004D8(void);

void f_DllWazaOboe_0000554C(Unk_sub_DllWazaOboe_000053E4_Arg0 *arg0, s32 arg1)
{
    s32 id = arg1;
    if (sub_DllWazaOboe_000004D0(id) == (u32)sub_DllWazaOboe_000004D8()) {
        sub_DllWazaOboe_00000228(&arg0->m_1c, arg0->m_24, 0x128);
        return;
    }
    {
        sub_DllWazaOboe_000004C8(&arg0->m_1c, arg0->m_24, 0x128);
        switch (sub_DllWazaOboe_000004D0(id)) {
        case 1:
            sub_DllWazaOboe_000001D0(&arg0->m_1c, arg0->m_24, 4, 1, 1);
            return;
        case 2:
            sub_DllWazaOboe_000001D0(&arg0->m_1c, arg0->m_24, 5, 1, 1);
            return;
        case 3:
            sub_DllWazaOboe_000001D0(&arg0->m_1c, arg0->m_24, 6, 1, 1);
            return;
        case 4:
            sub_DllWazaOboe_000001D0(&arg0->m_1c, arg0->m_24, 7, 1, 1);
            return;
        case 5:
            sub_DllWazaOboe_000001D0(&arg0->m_1c, arg0->m_24, 8, 1, 1);
            return;
        case 7:
            sub_DllWazaOboe_000001D0(&arg0->m_1c, arg0->m_24, 9, 1, 1);
            return;
        case 8:
            sub_DllWazaOboe_000001D0(&arg0->m_1c, arg0->m_24, 10, 1, 1);
            return;
        default:
            sub_DllWazaOboe_00000258(0, 0, 0);
            sub_DllWazaOboe_00000228(&arg0->m_1c, arg0->m_24, 0x128);
            return;
        }
    }
}
