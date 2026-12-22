//@flags: fpreg
//! 0x00408E94 sub_00408E94
// fuzzy twin of 0x00362580 sub_00362580 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "Unk_main_vtable_005DF24C.h"
#include "Vec2f.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "main/Unk_main_flow_00131FE0_A0.h"
#include "Unk_main_vtable_005DF24C.h"


//softfp-evidence: the game copies the two floats to the stack with vldmia/vstmia (0x00408E94), not into s0/s1
extern "C" __softfp void sub_main_0045EF90(s32, s32, s32, Unk_main_flow_00131FE0_A0 *, Vec2f);
extern "C" __softfp void sub_00408E94(Unk_main_vtable_005DF24C_Poly *self, s32 arg1, s32 arg2, Unk_main_flow_00131FE0_A0 *arg3, Vec2f p) {
    sub_main_0045EF90(self->m_8, arg1, arg2, arg3, p);
}
