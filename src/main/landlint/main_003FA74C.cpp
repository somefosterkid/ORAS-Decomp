//! 0x003FA74C sub_main_003FA74C
#include "types.h"
#include "field/mmodel/MoveModel.h"

extern "C" s32 sub_main_0019C7D8(Unk_main_003F8154_Part *effects, s32 id, field::mmodel::MoveModel *model);
extern "C" s32 sub_main_003F9914(field::mmodel::MoveModel *model, s32 id, u32 a2);

//! 0x003FA74C sub_main_003FA74C
extern "C" void sub_main_003FA74C(field::mmodel::MoveModel *self)
{
    Unk_main_003F8154_Part *effects = self->ptr_8b4->m_36c0;
    u32 kind = self->unk_148 >> 24;
    if (kind == 9) {
        if (sub_main_0019C7D8(effects, 0x1C, self) != 0) return;
        sub_main_003F9914(self, 0x1C, 1);
    } else if (kind != 0xA) {
        if (kind != 0x1F || sub_main_0019C7D8(effects, 0x24, self) != 0) return;
        sub_main_003F9914(self, 0x24, 1);
    } else {
        if (sub_main_0019C7D8(effects, 0x23, self) != 0) return;
        sub_main_003F9914(self, 0x23, 1);
    }
}
