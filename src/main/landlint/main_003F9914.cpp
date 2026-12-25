//! 0x003F9914 sub_main_003F9914
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "main/sub_main_0019C7D8.h"
#include "main/sub_main_0019BF88.h"
#include "main/sub_main_0019BF90.h"
#include "main/sub_main_0019BFA0.h"

extern "C" void sub_main_003F9914(field::mmodel::MoveModel *self, s32 id, u32 a2) {
    u32 n = a2;  // needed for the match
    Unk_main_003F8154_Part *effects = self->ptr_8b4->m_36c0;
    if (n <= sub_main_0019C7D8(effects, id, self)) {
        s32 r = sub_main_0019BF88(effects, id, self);
        s32 d = r - 0xFFFF;
        if (d != 0) sub_main_0019BF90(effects, r, d);
    }
    sub_main_0019BFA0(effects, id, self);
}
