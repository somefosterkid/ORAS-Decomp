//@flags: fpreg
//! DllPssCharaMenu:0x000017F8 sub_DllPssCharaMenu_000017F8
#include "types.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_this_000017F8.h"

extern "C" s32 sub_DllPssCharaMenu_000001D0(u8 *, int);
extern "C" s32 sub_DllPssCharaMenu_00000350(s32, int, int);
extern "C" s32 sub_DllPssCharaMenu_00000358(s32, int);
extern "C" s32 sub_DllPssCharaMenu_00000360(s32, int, int);
extern "C" s32 sub_DllPssCharaMenu_00000368(s32, int, int);
extern "C" s32 sub_DllPssCharaMenu_00002218(u8 *, int);

extern "C" s32 sub_DllPssCharaMenu_000017F8(Unk_DllPssCharaMenu_this_000017F8 *arg0, s32 arg1) {
    if (sub_DllPssCharaMenu_00000350(arg1, 0x20, 0) != 0 || sub_DllPssCharaMenu_00000350(arg1, 0x40, 0) != 0) {
        if (arg0->m_B5 == 0) {
            sub_DllPssCharaMenu_00000358((*(s32 *)&arg0->m_10), 0xC);
        }
        return 0;
    } else if (sub_DllPssCharaMenu_00000350(arg1, 0x200, 0) != 0) {
        if (arg0->m_B5 == 0 && sub_DllPssCharaMenu_00002218(((u8 *)arg0), -1) != 0) {
        sub_DllPssCharaMenu_000001D0(((u8 *)arg0), 0);
        (*(s8 *)&arg0->m_BF) = 1;
        (*(s32 *)&arg0->m_AC) = 0xF;
        sub_DllPssCharaMenu_00000360((*(s32 *)&arg0->m_EC), 0xA0, -1);
        }
        return 0;
    } else if (sub_DllPssCharaMenu_00000350(arg1, 0x100, 0) != 0) {
        if (arg0->m_B5 == 0 && sub_DllPssCharaMenu_00002218(((u8 *)arg0), 1) != 0) {
        sub_DllPssCharaMenu_000001D0(((u8 *)arg0), 0);
        (*(s8 *)&arg0->m_BF) = 1;
        (*(s32 *)&arg0->m_AC) = 0xF;
        sub_DllPssCharaMenu_00000360((*(s32 *)&arg0->m_EC), 0xA0, 1);
        }
        return 0;
    } else if (sub_DllPssCharaMenu_00000368(arg1, 0x200, 0) != 0) {
        if (arg0->m_B5 == 0 && (*(s32 *)&arg0->m_AC) == 0 && sub_DllPssCharaMenu_00002218(((u8 *)arg0), -1) != 0) {
        sub_DllPssCharaMenu_000001D0(((u8 *)arg0), 0);
        (*(s8 *)&arg0->m_BF) = 1;
        (*(s32 *)&arg0->m_AC) = 0xF;
        sub_DllPssCharaMenu_00000360((*(s32 *)&arg0->m_EC), 0xA0, -1);
        }
        return 0;
    } else if (sub_DllPssCharaMenu_00000368(arg1, 0x100, 0) != 0) {
        if (arg0->m_B5 == 0 && (*(s32 *)&arg0->m_AC) == 0 && sub_DllPssCharaMenu_00002218(((u8 *)arg0), 1) != 0) {
        sub_DllPssCharaMenu_000001D0(((u8 *)arg0), 0);
        (*(s8 *)&arg0->m_BF) = 1;
        (*(s32 *)&arg0->m_AC) = 0xF;
        sub_DllPssCharaMenu_00000360((*(s32 *)&arg0->m_EC), 0xA0, 1);
        }
        return 0;
    }
    return 1;
}
