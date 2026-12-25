//! 0x003378D4 sub_main_003378D4
#include "types.h"
#include "main/sub_main_00337A90.h"
#include "NwMathXform.h"
extern "C" void sub_main_003378D4(Mtx34 *out, Unk_Rec337330 *rec, f32 t) {
    Unk_Rec337330 *rec2 = rec;  // needed for the match
    f32 frame;
    u32 i;
    frame = sub_main_00337A90(rec2, t);
    i = (u32) frame;
    if (rec2->m_04 == frame) {
        i += 1;
    }
    sub_main_001452B4(out, &rec2->m_frames[i]);
}
