//@flags: fpregO2
//! 0x003F6374 sub_main_003F6374
#include "types.h"
#include "Vec3.h"
#include "nw_ut_Flag_g6t897.h"
#include "field/mmodel/MoveModel.h"
#include "main/sub_main_0019C668.h"
#include "main/sub_main_003FAB80.h"
#include "main/sub_main_003FAF90.h"
using field::mmodel::MoveModel;

static inline u32 Flags(const Unk_MoveModel_Owner8B4 *p) { return p->m_flags_36b0.bits; }

extern "C" void sub_main_003F6374(Unk_MoveModel_Owner8B4 *self, MoveModel *model) {
    Vec3 position;
    if (nw::ut::CheckFlag<u32>(Flags(self), 0x10U)) {
        sub_main_0019C668(self->m_10, &position);
        s32 teq;
        if ((teq = (nw::ut::CheckFlag<u32>(model->flags_04.bits, 1U)) ^ 1, teq == 0)) {
            sub_main_003FAB80(model);
            sub_main_003FAF90(model, self->m_14->m_aa4, &position, 0);
        }
    }
}
