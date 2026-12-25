//! DllField:0x000D40D4 sub_DllField_000D40D4
#include "types.h"
#include "DllField/FieldAnimStep.h"
#include "proto/sub_DllField_0007412C.h"
extern "C" const s32 data_DllField_000F9FA0[];

extern "C" int sub_DllField_000D40D4(FieldAnimStep *self) {
    FieldAnimStopIfPlaying(self, 17);
    FieldAnimStopIfPlaying(self, 15);
    sub_DllField_0007412C(self, 0, 0xE0, 0);
    for (u32 i = 0; i < 4; i++) {
        sub_DllField_0007412C(self, 0, data_DllField_000F9FA0[i], 0);
    }
    self->m_12C = false;
    self->m_12A = 0;
    return 1;
}
