//! 0x004CB2CC sub_main_004CB2CC
#include "types.h"
#include "Unk_main_vtable_005E0F20.h"
#include "main/sub_main_004CB2CC.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later


extern "C" f32 sub_main_004CA2FC();

extern "C" f32 sub_main_004CB2CC(Unk_main_vtable_005E0F20 *arg0, u32) {
    if (arg0->anims == 0) {
        return 0.0f;
    }
    return sub_main_004CA2FC();
}
