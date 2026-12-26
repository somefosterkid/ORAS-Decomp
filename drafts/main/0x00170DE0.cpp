//@flags: fpreg
//! 0x00170DE0 sub_main_00170DE0
#include "types.h"
#include "Unk_main_vtable_005D8BF0.h"
#include "gdata/main.h"
#include "main/Unk_sub_00170DE0_Arg0.h"
extern "C" u8 *sub_main_0017F058(void);
extern "C" void sub_main_0017100C(Unk_sub_00170DE0_Arg0 *a0);
extern "C" s32 sub_main_00178584(Unk_sub_00170DE0_Arg0 *a0, u8 a1, u32 a2, const void *a3, s32 a4, s8 a5);

extern "C" s32 sub_main_00170DE0(Unk_sub_00170DE0_Arg0 *a0)
{
    Unk_sub_00170DE0_Arg0 * h2 = a0;
    Unk_main_Mgr *mgr = reinterpret_cast<Unk_main_Mgr *>(sub_main_0017F058());
    s32 h3 = 1;
    Unk_sub_00170DE0_Arg0 * h1 = h2;
    const int kHeld80010001 = 0x80010001;
    Unk_sub_00170DE0_Lock lock((mgr ? mgr->m_c : 0)->m_58);
    u8 h4 = h1->m_10;
    if (h2->m_10 != h3) {
        if (h4 == 2 || h1->m_10 == 3 || h1->m_10 == 4) {
            sub_main_0017100C(h1);
        }
        h1 = h2;
        {
            s32 k0 = 1;
            bool h0 = 0;
            sub_main_00178584(h1, k0, kHeld80010001, &data_0059CFB8, 0x6f, h0);
        }
        return 1;
    }
    return 0;
}
