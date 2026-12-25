//! 0x0035FF6C sub_main_0035FF6C
#include "types.h"
#include "main/Unk_sub_main_0035FE20_Arg0.h"
#include "main/sub_main_0035FE20.h"

extern "C" const s32 data_0057C064[];

static inline int sub_35FF6C_kind(Unk_sub_main_0035FE20_Arg0 *self, s32 mode) {
    int n = self->m_1d8;
    for (int i = 0; n > i; i++) {
        if (self->m_48[i].m_c != 6) {
            if (mode == 3) return 4;
            int r = sub_main_0035FE20(self);
            if (r == 0) return 3;
            if (r != 1) return 2;
            return r;
        }
    }
    return 0;
}

extern "C" s32 sub_main_0035FF6C(Unk_sub_main_0035FE20_Arg0 *self, s32 mode) {
    return data_0057C064[sub_35FF6C_kind(self, mode)];
}
