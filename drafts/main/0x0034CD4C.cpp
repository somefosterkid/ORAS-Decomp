//@flags: fpregO2
//! 0x0034CD4C sub_main_0034CD4C
#include "types.h"
#include "InlineCopy.h"
//softfp-evidence: 0x0034CD74 reads its float argument from a core register or the caller stack (vldr s23, [sp, #0x38])
extern "C" __softfp void sub_main_0034CD74(s32, s32, s32, s32, f32, CopyBlock<f32, 7>);
extern "C" void sub_main_0034CD4C(s32 a0, s32 a1, s32 a2, s32 a3, CopyBlock<f32, 7> rec) {
    sub_main_0034CD74(a0, a1, a2, a3, rec.v[0], rec);
}
