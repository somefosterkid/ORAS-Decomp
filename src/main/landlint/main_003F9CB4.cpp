//! 0x003F9CB4 sub_main_003F9CB4
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "main/sub_main_0019C7D8.h"
#include "main/sub_main_0019BF88.h"
#include "main/sub_main_0019BF90.h"
#include "main/sub_main_0019BFA0.h"

extern "C" void sub_main_003F9CB4(field::mmodel::MoveModel *self) {
    s32 value;
    s32 value2;
    Unk_main_003F8154_Part *effects;
    u32 value3;
    { Unk_main_003F8154_Part *rc = self->ptr_8b4->m_36c0; effects = rc; }
    value3 = self->unk_148 >> 0x18;
    if (value3 == 0x42) {
        sub_main_0019BFA0(effects, 0x1E, self);
        return;
    }
    switch (value3) {
        default:
        if (value3 == 0x22) {
            break;
        } else if (value3 != 0x23) {
        } else {
            break;
        }
        if (!(value3 == 0x27)) {
            if (value3 == 0x1F) break;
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
    value = sub_main_0019BF88(effects, 0, self);
    value2 = (value - 0xFF00) - 0xFF;
    if (!(!(value2 == 0))) {
        sub_main_0019BFA0(effects, 0, self);
        return;
    }
    sub_main_0019BF90(effects, value, value2);
    sub_main_0019BFA0(effects, 0, self);
    return;
    sub_main_0019BFA0(effects, 0x1E, self);
    return;
}
