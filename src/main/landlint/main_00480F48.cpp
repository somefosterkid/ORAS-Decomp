//! 0x00480F48 sub_main_00480F48
#include "types.h"
#include "main/Unk_sub_main_00489524_Obj.h"
#include "Unk_main_vtable_005E118C.h"
#include "main/sub_main_003990BC.h"
#include "main/sub_main_004CD704.h"
#include "main/sub_main_004CD274.h"
#include "main/sub_main_004CD168.h"

extern "C" const char data_00596110[];

static inline void Set(u32 v, s32 d, Unk_main_vtable_005E118C *p, u32 i) { v += d; sub_main_003990BC(p, i, v); }
extern "C" void sub_main_00480F48(Unk_main_vtable_005E118C *self, s32 arg1, u32 arg2) {
    Unk_main_vtable_005E118C *self_c = self;
    if (arg2 != -1U) {
        Unk_UserDataView view;
        sub_main_00374F48(&view);
        s32 entry = sub_main_004CD704(self_c, arg2, data_00596110);
        if (entry >= 0) {
            sub_main_004CD274(self_c, arg2, entry, &view);
            Set(sub_main_004C9988(&view, 0), arg1, self_c, arg2);
        }
        sub_00126174(&view);
        return;
    }
    u32 i = 0;
    if (sub_main_004CD168(self_c) > 0) {
        do {
            sub_main_00480F48(self_c, arg1, i);
            i += 1;
        } while (sub_main_004CD168(self_c) > (s32)i);
    }
}
