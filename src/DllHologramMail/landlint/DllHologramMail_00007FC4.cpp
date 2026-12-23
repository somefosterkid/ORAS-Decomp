//! DllHologramMail:0x00007FC4 sub_DllHologramMail_00007FC4
#include "types.h"
#include "proto/sub_DllHologramMail_00000210.h"
#include "DllHologramMail/sub_DllHologramMail_00000218.h"
#include "DllHologramMail/sub_DllHologramMail_0000802C.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F2F8.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F2F8_830C.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F2F8_830C_88.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F2F8_830C_88_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




/* Warning: missing "bx $lr" in last block of sub_DllHologramMail_00007FC4 (initial). */



// the function after this one (a tail call the linker made a NOP)

extern "C" s32 sub_DllHologramMail_00007FC4(Unk_DllHologramMail_vtable_0000F2F8 *arg0) {
  s32 k0 = 1;
    Unk_DllHologramMail_vtable_0000F2F8_830C_88 *temp_r4;

    arg0->m_830c->m_88->m_0->m_38(arg0->m_830c->m_88);
    temp_r4 = arg0->m_830c->m_88;
    const int &k1 = 1;
    sub_DllHologramMail_00000210(temp_r4->m_5c, 0, 0x5A, k0);
    temp_r4->m_a9 = 0;
    sub_DllHologramMail_00000218(temp_r4->m_ac, k1);
    return sub_DllHologramMail_0000802C(arg0->m_830c->m_88->m_8c, 0);
}
