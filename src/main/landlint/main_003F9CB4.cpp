//! 0x003F9CB4 sub_main_003F9CB4
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "main/sub_main_0019C7D8.h"
#include "main/sub_main_0019BF88.h"
#include "main/sub_main_0019BF90.h"
#include "main/sub_main_0019BFA0.h"

extern "C" void sub_main_003F9CB4(field::mmodel::MoveModel *self) {
    s32 temp_r0_2;
    s32 temp_r2;
    Unk_main_003F8154_Part *effects;
    u32 temp_r0;
    { Unk_main_003F8154_Part *rc = self->ptr_8b4->m_36c0; effects = rc; }
    temp_r0 = self->unk_148 >> 0x18;
    if (temp_r0 == 0x42) {
        sub_main_0019BFA0(effects, 0x1E, self);
        return;
    }
    switch (temp_r0) {
        default:
        if (temp_r0 == 0x22) {
            break;
        } else if (temp_r0 != 0x23) {
        } else {
            break;
        }
        if (!(temp_r0 == 0x27)) {
            if (temp_r0 == 0x1F) break;
            return;
        }
        break;
        case 0x21:
        case 0x20:
        break;
    }
    if (sub_main_0019C7D8(effects, 0, self) <= 4U) {
        sub_main_0019BFA0(effects, 0, self);
        return;
    }
    temp_r0_2 = sub_main_0019BF88(effects, 0, self);
    temp_r2 = (temp_r0_2 - 0xFF00) - 0xFF;
    if (!(!(temp_r2 == 0))) {
        sub_main_0019BFA0(effects, 0, self);
        return;
    }
    sub_main_0019BF90(effects, temp_r0_2, temp_r2);
    sub_main_0019BFA0(effects, 0, self);
    return;
    sub_main_0019BFA0(effects, 0x1E, self);
    return;
}
