//@flags: fpreg
//! 0x004D3594 sub_main_004D3594
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/Unk_main_0049A658.h"
#include "main/sub_main_00153310.h"
#include "main/sub_main_004D3024.h"


static __forceinline Unk_main_vtable_005DE8D4 *GetReader(Unk_main_vtable_005DE8D4 **readers, u32 i) {
    if (i < 6) {
        return readers[i];
    }
    sub_main_0011F074(0, 0, 0);
    return 0;
}

extern "C" s32 sub_main_004D3594(Unk_main_vtable_005DE8D4 **readers, s32 id) {
    for (u32 i = 0; i < 6; i++) {
        Unk_main_vtable_005DE8D4 *r = GetReader(readers, i);
        if (r != 0 && sub_main_004D3024(r, 2) == 0 && sub_main_00153310(r) == id) {
            return 1;
        }
    }
    return 0;
}
