//@flags: fpreg
#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"
#include "DllKawaigariArrange/Unk_f_DllKawaigariArrange_00004F78_Arg0.h"

s32 sub_00367404(void *a, u32 b, u32 c, u32 d);
extern u32 data_DllKawaigariArrange_000084E4[];

//! DllKawaigariArrange:0x00004F78 f_DllKawaigariArrange_00004F78
void f_DllKawaigariArrange_00004F78(Unk_f_DllKawaigariArrange_00004F78_Arg0 *a0, s32 a, s32 b, u32 c)
{
    u32 tmp ;
    tmp = c;
    u32 i;
    for (i = 0; i < 6; i++) {
        sub_00361A10(a0->m_4, 0, data_DllKawaigariArrange_000084E4[i], 0);
    }
    if (a != 0) {
        sub_00361A10(a0->m_4, 0, 0xFB, 1);
        if (!(b != 0)) {
            s32 r = sub_00367404(a0->m_8, 0, tmp, 1);
            if (r == 0 || r == 1 || 2 == r || r == 3) {
                for (i = 2; (s32)i <= 4; i++) {
                    u32 tmp2 = i;
                    sub_00361A10(a0->m_4, 0, data_DllKawaigariArrange_000084E4[tmp2], 1);
                }
            }
        } else {
            sub_00361A10(a0->m_4, 0, 0x161, 1);
            sub_00361A10(a0->m_4, 0, 0x175, 1);
        }
    }
}
