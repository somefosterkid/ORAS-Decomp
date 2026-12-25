//@flags: fpreg
//! 0x00170DE0 sub_main_00170DE0
#include "types.h"
#include "Unk_main_vtable_005D8BF0.h"
#include "gdata/main.h"
#include "main/Unk_sub_00170DE0_Arg0.h"
extern "C" u8 *sub_main_0017F058(void);
extern "C" void sub_main_0017100C(Unk_sub_00170DE0_Arg0 *a0);
extern "C" s32 sub_main_00178584(Unk_sub_00170DE0_Arg0 *a0, s32 a1, u32 a2, const void *a3, s32 a4, s32 a5);

extern "C" s32 sub_main_00170DE0(Unk_sub_00170DE0_Arg0 *a0)
{
    Unk_main_Mgr *mgr = reinterpret_cast<Unk_main_Mgr *>(sub_main_0017F058());
    const int kHeld80010001 = 0x80010001;
    Unk_sub_00170DE0_Lock lock((mgr ? mgr->m_c : 0)->m_58);
    if (a0->m_10 != 1) {
        if (a0->m_10 == 2 || a0->m_10 == 3 || a0->m_10 == 4) {
            sub_main_0017100C(a0);
        }
        {
            s32 k0 = 1;
            const int kHeld80010001_in = kHeld80010001;
            sub_main_00178584(a0, k0, kHeld80010001_in, &data_0059CFB8, 0x6f, 0);
        }
        return 1;
    }
    return 0;
}
