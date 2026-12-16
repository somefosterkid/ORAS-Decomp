//! DllWazaOmoidashi:0x000052A8 sub_DllWazaOmoidashi_000052A8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_00006C00.h"
extern "C" s32 sub_DllWazaOmoidashi_00000180(...);
extern "C" s32 sub_DllWazaOmoidashi_000003A8(...);


extern "C" void sub_DllWazaOmoidashi_000052A8(Unk_DllWazaOmoidashi_vtable_00006C00 *arg0) {
    if (sub_DllWazaOmoidashi_00000180() != 0) {
        sub_DllWazaOmoidashi_000003A8(((s32)arg0->m_5c), ((s32)arg0->m_58), 0);
    }
}
