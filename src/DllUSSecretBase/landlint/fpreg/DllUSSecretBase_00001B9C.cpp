//@flags: fpreg
//! DllUSSecretBase:0x00001B9C sub_DllUSSecretBase_00001B9C
#include "types.h"
#include "DllUSSecretBase/SecretBaseGrid.h"
#include "proto/sub_DllUSSecretBase_00008A48.h"
#include "proto/sub_DllUSSecretBase_0000894C.h"
extern "C" void sub_DllUSSecretBase_00001B9C(Unk_SBGrid *grid, u16 arg1, u16 arg2) {
    f32 temp_s16;
    u32 var_r4;
    u32 var_r7;
    grid->m_34 = arg1;
    grid->m_36 = arg2;
    sub_DllUSSecretBase_00008A48(grid);
    sub_DllUSSecretBase_0000894C(grid);
    temp_s16 = grid->m_9c->vf52(2);
    var_r7 = 0;
    while ((u32) grid->m_36 > var_r7) {
            var_r4 = 0;
            while ((u32) grid->m_34 > var_r4) {
                    grid->m_38[var_r7][var_r4]->m_34->vf51(0, temp_s16);
                    var_r4 += 1;
                }
            var_r7 += 1;
        }
}
