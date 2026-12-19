//! DllUSSecretBase:0x00007EF0 sub_DllUSSecretBase_00007EF0
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_00007EF0_Arg0.h"
// the function after this one (a tail call the linker made a NOP)
extern "C" void sub_DllUSSecretBase_00007F34(u8 *);
extern "C" void sub_DllUSSecretBase_00007EF0(Unk_sub_DllUSSecretBase_00007EF0_Arg0 *arg0) {
    u8 *e = arg0->m_4;
    for (u32 i = 0; i < arg0->m_8; i++) {
        e[i * 8] = 0;
    }
    arg0->m_10 = 0;
    sub_DllUSSecretBase_00007F34((u8 *)arg0);
}
