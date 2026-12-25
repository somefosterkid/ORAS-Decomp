//@flags: fpreg
//! 0x004594B4 sub_main_004594B4
#include "types.h"
#include <string.h>
#include "HeapNew.h"
#include "Unk_main_vtable_005E02F8.h"
#include "Unk_main_0039DE78.h"
#include "main/Unk_BoxStorage.h"
#include "proto/sub_main_003B3BFC.h"
#include "proto/sub_main_004D2B98.h"
extern "C" void sub_main_004594B4(Unk_BoxStorage *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u32 arg5, u32 arg6, Unk_main_vtable_005DE8D4 *arg7, Unk_main_Heap *arg8) {
    void *sp0;
    void *temp_r0;
    Unk_main_vtable_005DE8D4_Record *temp_sl;
    Unk_main_vtable_005DE8D4_Record *var_r6;
    Unk_main_vtable_005DE8D4_Record *var_r6_2;
    u32 var_fp;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_sl;
    temp_r0 = sub_main_0012BB4C(arg8, arg5 * arg6 * sizeof(Unk_main_vtable_005DE8D4_Record), 0 - arg8->vf7());
    var_r6 = static_cast<Unk_main_vtable_005DE8D4_Record *>(temp_r0);
    sp0 = temp_r0;
    sub_main_003B3BFC(arg7);
    var_fp = 0;
    while (arg6 > var_fp) {
            var_r4 = 0;
            while (var_r4 < arg5) {
                temp_sl = &arg0->m_boxes[arg1][arg2 + (var_fp * 6) + var_r4];
                memcpy(var_r6, temp_sl, sizeof(Unk_main_vtable_005DE8D4_Record));
                sub_main_004D2B98(arg7, temp_sl);
                var_r4 += 1;
                var_r6 += 1;
            }
            var_fp += 1;
        }
    var_r6_2 = static_cast<Unk_main_vtable_005DE8D4_Record *>(sp0);
    var_sl = 0;
    while (var_sl < arg6) {
            var_r4_2 = 0;
            while (var_r4_2 < arg5) {
                arg7->Load(var_r6_2);
                if (sub_004D3078(arg7) == 0) {
                    memcpy(&arg0->m_boxes[arg3][arg4 + (var_sl * 6) + var_r4_2], var_r6_2, sizeof(Unk_main_vtable_005DE8D4_Record));
                }
                var_r4_2 += 1;
                var_r6_2 += 1;
            }
            var_sl += 1;
        }
    sub_main_00139DA4(sp0);
}
