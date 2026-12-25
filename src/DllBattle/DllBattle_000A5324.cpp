//! DllBattle:0x000A5324 sub_DllBattle_000A5324
#include "types.h"
#include "DllBattle/Unk_DllBattle_Batch4911.h"

static Unk_DllBattle_Obj000A5324 *sub_DllBattle_000A5324_body(Unk_DllBattle_Obj000A5324 *self, s32 k0) {
    self->m_1774 = 0;
    self->m_177c = 4;
    self->m_1778 = k0;
    self->m_1770 = 0;
    self->m_1772 = 0;
    return self;
}
extern "C" Unk_DllBattle_Obj000A5324 *sub_DllBattle_000A5324(Unk_DllBattle_Obj000A5324 *self) {
    return sub_DllBattle_000A5324_body(self, 40);
}
