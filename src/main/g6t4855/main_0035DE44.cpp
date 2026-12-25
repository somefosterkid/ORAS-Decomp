//! 0x0035DE44 sub_main_0035DE44
#include "types.h"
#include "main/Unk_main_0035DE08.h"
#include "main/Unk_main_FadeStep_00365F90.h"
#include "main/Unk_main_FadeTarget_00365F90.h"

extern "C" void sub_main_0035DE44(Unk_main_FadeTarget_00365F90 *target, s32 a, s32 b, const Unk_main_FadeRange_0035DE44 *range, f32 pos) {
    if (target->m_28 != 0) {
        f32 start = range->m_94;
        f32 span = range->m_98 - start;
        sub_main_0035DE74(target, a, b, (range->m_c4 - start) / span, pos);
    }
}
