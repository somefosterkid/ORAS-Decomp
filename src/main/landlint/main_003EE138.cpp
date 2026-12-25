//! 0x003EE138 sub_main_003EE138
#include "types.h"
#include "main/Unk_sub_main_003EE138.h"
#include "main/sub_main_004C8B20.h"
#include "proto/sub_main_0044FC88.h"

extern "C" s32 sub_main_003EE138(Unk_sub_main_003EE138 *self) {
    if (sub_main_004C8B20(self->m_0->m_0, 0) < 18.0f) {
        return 0;
    }
    sub_main_0044FC88(0x1000bb, 0, -1, 0);
    return 1;
}
