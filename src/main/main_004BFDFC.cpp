//! 0x004BFDFC sub_main_004BFDFC
#include "types.h"
#include "main/Unk_SndCurve.h"
#include "main/Unk_sub_main_004C00F0_Arg2.h"

class Unk_main_vtable_005DC578;

extern "C" void sub_main_004BFDFC(Unk_main_vtable_005DC578 *self, s32 unused, Unk_sub_main_004C00F0_Arg2 *out, f32 value) {
    s32 index;

    index = (s32) ((2.0f - value) * value * 121.0f);
    if (index > 0x79) {
        index = 0x79;
    } else if (index < 0) {
        index = 0;
    }
    const Unk_SndCurve *curve = &data_005BA6DE[index];
    out->m_0 = curve->m_0;
    out->m_4 = curve->m_4;
    out->m_8 = curve->m_8;
}
