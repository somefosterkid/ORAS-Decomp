//! DllVSDemo:0x00000FAC sub_DllVSDemo_00000FAC
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000033F4.h"
#include "DllVSDemo/sub_DllVSDemo_000002A8.h"
#include "DllVSDemo/sub_DllVSDemo_000002B0.h"
extern "C" s32 sub_DllVSDemo_00000FAC(Unk_DllVSDemo_vtable_000033F4 *self)
{
    if (self->m_38 != 0) {
        sub_DllVSDemo_000002A8(self->m_38);
        for (u32 i = 0; i < 4; i++) {
            Unk_sub_0041DCCC_Arg1 *e = self->m_3c[i];
            if (e != 0 && !sub_DllVSDemo_000002B0(self->m_38, e)) {
                return 0;
            }
        }
    }
    return 1;
}
