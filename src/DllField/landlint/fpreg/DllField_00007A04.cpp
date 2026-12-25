//@flags: fpreg
//! DllField:0x00007A04 sub_DllField_00007A04
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106B4C.h"
#include "proto/sub_DllField_00000228.h"
#include "proto/sub_DllField_00000418.h"
#include "DllField/Unk_DllField_MapBlockParts.h"
#include "DllField/sub_DllField_000002E0.h"
#include "DllField/sub_DllField_00000410.h"
#include "DllField/sub_DllField_00000428.h"
#include "DllField/sub_DllField_00000430.h"
#include "DllField/sub_DllField_00000438.h"

extern const s32 data_DllField_000FCD84[];

extern "C" void sub_DllField_00007A04(Unk_DllField_vtable_00106B4C *self) {
    
    
    
    
    

    void *temp_r0 = sub_DllField_00000228(self);
    void *temp_r6 = sub_DllField_00000410(temp_r0, 1);
    self->m_bc = 0;
    s32 rot0[4] = {2, 3, 4, 6};
    if (sub_DllField_00000418(self->m_b0) == 1) {
        if (rot0[0] != 2) {
            sub_DllField_00000420(0, 0, 0);
        }
        rot0[0] = 1;
    }
    if (sub_DllField_00000428() == 0x1B) {
        if (rot0[2] != 4) {
            sub_DllField_00000420(0, 0, 0);
        }
        rot0[2] = 5;
    }
    u32 var_r5 = 0;
    do {
        
        self->m_1c8[self->m_bc].m_00 = 0;
        s32 temp_r0_2 = (&rot0[0])[var_r5];
        self->m_1c8[self->m_bc].m_08 = temp_r0_2;
        sub_DllField_00000430(temp_r0, temp_r6, data_DllField_000FCD84[temp_r0_2 - 1]);
        sub_DllField_000002E0(self->m_1c8[self->m_bc].m_0C, sub_DllField_00000438(temp_r6));
        var_r5 += 1;
        self->m_bc = (u8) (self->m_bc + 1);
    } while (var_r5 < 4U);
}
