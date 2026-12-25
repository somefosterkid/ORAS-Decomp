//@flags: fpreg
//! DllUSSecretBase:0x0000769C sub_DllUSSecretBase_0000769C
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012DC4.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4_44.h"
#include "proto/sub_DllUSSecretBase_0000769C.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000490.h"

extern s32 data_DllUSSecretBase_000110C4[];
extern "C" void sub_DllUSSecretBase_0000769C(Unk_DllUSSecretBase_vtable_00012DC4 *self, s32 index, Unk_sub_main_0046165C_Arg0 *model) {
    s32 start = data_DllUSSecretBase_000110C4[index];
    s32 end = start + 0xB3;
    sub_DllUSSecretBase_00008290(self, 1, 1, 0, 0);
    Unk_DllUSSecretBase_vtable_00012FA4_44 *part = self->m_44;
    part->m_0->m_ec(part, 1, (f32)start, (f32)end);
    if (model != 0) {
        sub_DllUSSecretBase_00000490(model, index);
    }
}
