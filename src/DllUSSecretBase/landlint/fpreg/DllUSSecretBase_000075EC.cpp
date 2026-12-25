//@flags: fpreg
//! DllUSSecretBase:0x000075EC sub_DllUSSecretBase_000075EC
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012EE4.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4_44.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000075EC.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000490.h"

extern "C" void sub_DllUSSecretBase_000075EC(Unk_DllUSSecretBase_vtable_00012EE4 *self, s32 on, Unk_sub_main_0046165C_Arg0 *model) {
    u32 i;
    Unk_DllUSSecretBase_vtable_00012FA4_44 *part;
    sub_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
    if (on == 1) {
        i = 0;
        do {
            part = self->m_44;
            Unk_DllUSSecretBase_vtable_00012FA4_44 *first = part;  // needed for the match
            first->m_0->m_e8(first, i);
            part->m_0->m_cc(part, i);
            i += 1;
        } while (i < 3U);
    }
    if (model != 0) {
        sub_DllUSSecretBase_00000490(model, on);
    }
}
