//! DllHologramMail:0x0000B8F4 sub_DllHologramMail_0000B8F4
// fuzzy twin of DllHologramMail:0x0000B8B0 sub_DllHologramMail_0000B8B0 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F2F8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllHologramMail_vtable_0000F2F8_830C;
typedef long long s64;
typedef unsigned long long u64;


#include "DllHologramMail/sub_DllHologramMail_000001F8.h"

extern "C" void sub_DllHologramMail_0000B8F4(Unk_DllHologramMail_vtable_0000F2F8 *arg0) {
    sub_DllHologramMail_000001F8(arg0->m_830c, 0);
    s8 const &c0 = 1; arg0->m_8320 = c0;
    s8 const &c1 = 9; arg0->m_8314 = c1;
}
