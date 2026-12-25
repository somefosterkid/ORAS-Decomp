//@flags: fpreg
//! DllUSSecretBase:0x00001B9C sub_DllUSSecretBase_00001B9C
#include "types.h"
#include "DllUSSecretBase/SecretBaseGrid.h"
#include "proto/sub_DllUSSecretBase_00008A48.h"
#include "proto/sub_DllUSSecretBase_0000894C.h"
extern "C" void sub_DllUSSecretBase_00001B9C(Unk_SBGrid *grid, u16 value, u16 value2) {
    f32 value3;
    u32 index;
    u32 index2;
    grid->m_34 = value;
    grid->m_36 = value2;
    sub_DllUSSecretBase_00008A48(grid);
    sub_DllUSSecretBase_0000894C(grid);
    value3 = grid->m_9c->vf52(2);
    index2 = 0;
    while ((u32) grid->m_36 > index2) {
            index = 0;
            while ((u32) grid->m_34 > index) {
                    grid->m_38[index2][index]->m_34->vf51(0, value3);
                    index += 1;
                }
            index2 += 1;
        }
}
