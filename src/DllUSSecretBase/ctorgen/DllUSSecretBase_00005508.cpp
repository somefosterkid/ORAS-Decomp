//! DllUSSecretBase:0x00005508 _ZN35Unk_DllUSSecretBase_vtable_00012C94D1Ev
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012C94.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
//@flags: fpregO2

extern "C" s32 sub_DllUSSecretBase_000001D0(void);

Unk_DllUSSecretBase_vtable_00012C94::~Unk_DllUSSecretBase_vtable_00012C94() {
    if (m_4 != 0) {
        sub_DllUSSecretBase_000001D0();
        m_4 = 0;
    }
    m_18 = 0;
}
