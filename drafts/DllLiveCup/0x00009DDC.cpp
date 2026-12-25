//! DllLiveCup:0x00009DDC f_DllLiveCup_00009DDC
// twin of DllLiveCup:0x00003740 f_DllLiveCup_00003740 (tools/g6/twinxfer.py, distance 3)
// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "DllLiveCup/Unk_f_DllLiveCup_00002088_Arg0.h"
#include "DllLiveCup/Unk_f_DllLiveCup_0000262C_Arg0.h"
#include "DllLiveCup/Unk_f_DllLiveCup_00002918_Arg0.h"
#include "DllLiveCup/Unk_f_DllLiveCup_00004060_Arg0.h"
#include "DllLiveCup/Unk_f_DllLiveCup_00004094_Arg0.h"
#include "DllLiveCup/Unk_f_DllLiveCup_00005D6C_Arg0.h"
#include "DllLiveCup/Unk_f_DllLiveCup_00003740_Arg0.h"
#include "DllLiveCup/Unk_f_DllLiveCup_00007690_Arg0.h"
#include "DllLiveCup/Unk_f_DllLiveCup_00007648_Arg0.h"
#include "DllLiveCup/Unk_f_DllLiveCup_000034FC_Arg0.h"
#include "DllLiveCup/Unk_f_DllLiveCup_000042E0_Arg0.h"
#include "DllLiveCup/Unk_f_DllLiveCup_00008FB0_Arg0.h"

u32 f_DllLiveCup_000002A8();
u32 f_DllLiveCup_000003C8(u32, u32, u32);
u32 f_DllLiveCup_000003D0(u32);
u32 f_DllLiveCup_000004F0(u32);
u32 f_DllLiveCup_000005A8(u32, u32, u32, u32);
u32 f_DllLiveCup_000090C0(u8 *);

u8 *f_DllLiveCup_00009DDC(Unk_f_DllLiveCup_00003740_Arg0 *a0)
{
    a0 = (Unk_f_DllLiveCup_00003740_Arg0 *)((u8 *)a0 - 0x4c);
    if (a0->m_34 != 2) {
        return (u8 *)a0;
    }
    if (a0->m_30->m_c == 0) {
        return (u8 *)a0;
    }
    a0->m_38 = (u8)1;
    a0->m_39 = (u8)0x11;
    return (u8 *)a0;
}