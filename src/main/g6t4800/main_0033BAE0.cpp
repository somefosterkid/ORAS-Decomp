//@flags: fpreg
//! 0x0033BAE0 sub_main_0033BAE0
#include "types.h"
#include "HeapNew.h"
#include "DllBattle/Sheet0034CE9C.h"
#include "main/Objects_g6t4800.h"
#include "main/sub_main_0034CD4C.h"

extern "C" void sub_main_0033BAE0(Unk_main_Obj_0033BAE0 *self, Unk_main_Source_0033BAE0 *source, Unk_0014D580 *ctrl,
                                  const u32 *ids, u32 count) {
    self->m_10 = new (source->m_4) Unk_main_Sheet0034CE9C(source->m_4, 0, count, 0xffffffff);
    for (u32 i = 0; i < count; i++) {
        sub_main_0034CD4C(self->m_10, source->m_4, ids[i], ctrl, ids[i], 0xffffffff, 0xffffffff, 0xffffffff,
                          0xffffffff, 0xffffffff, self);
    }
}
