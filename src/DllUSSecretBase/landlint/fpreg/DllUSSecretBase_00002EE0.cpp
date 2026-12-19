//@flags: fpreg
//! DllUSSecretBase:0x00002EE0 _ZN35Unk_DllUSSecretBase_vtable_000123C4D1Ev
//! DllUSSecretBase:0x00002E68 _ZN35Unk_DllUSSecretBase_vtable_000123C4D0Ev
#include "types.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000280.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_0000849C.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_000123C4.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration



extern s32 sub_DllUSSecretBase_00002E54;

//! DllUSSecretBase:0x00002EE0 _ZN35Unk_DllUSSecretBase_vtable_000123C4D1Ev
Unk_DllUSSecretBase_vtable_000123C4::~Unk_DllUSSecretBase_vtable_000123C4() {
    int var_r4;
    s32 temp_r0;
    Unk_DllUSSecretBase_vtable_000123C4* t_;
    t_ = this;

    var_r4 = 0;
    while ((u32) t_->m_4 > (u32) var_r4) {
            u8 var_r4_t5 = var_r4;
            sub_DllUSSecretBase_0000849C(t_, var_r4_t5);
            var_r4  = var_r4 + (1);
        }
    temp_r0 = m_8;
    if (temp_r0 != 0) {
        sub_DllUSSecretBase_00000280(temp_r0, &sub_DllUSSecretBase_00002E54);
        m_8 = 0;
    }
    m_4 = 0U;
    m_10 = 0;
    m_c = 0;
}
