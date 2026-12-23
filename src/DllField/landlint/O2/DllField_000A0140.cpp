//@flags: O2
//! DllField:0x000A0140 sub_DllField_000A0140
#include "types.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


/* Warning: missing "bx $lr" in last block of sub_DllField_000A0140 (initial). */


extern "C" void sub_DllField_000A015C(u8 *arg0);
extern "C" void sub_DllField_000A0140(void) {
    sub_DllField_000A015C(((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C->m_sys48->m_100);
}
