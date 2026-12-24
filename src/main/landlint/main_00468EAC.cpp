//! 0x00468EAC sub_main_00468EAC
#include "types.h"
#include "main/upstream/SwitchValues.h"
#include "Unk_GroupLists_004416FC.h"
static __forceinline u32 Unk_Max(const Unk_main_Rows8 *o, u32 i) {
    if (i >= 0x1b) { sub_00126174(0, 0, 0); return 0; }
    const Unk_main_Row8 *r = &o->rows[i];
    return r->unk_3;
}
extern "C" f32 sub_main_00468EAC(const Unk_main_Rows8 *object, u32 index, u32 value) {
    u32 max = Unk_Max(object, index);
    if (max == 0) return 0.0f;
    return (f32)value / (f32)max;
}
