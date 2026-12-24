//! DllSangoZukan:0x00018A60 sub_DllSangoZukan_00018A60
#include "types.h"
#include "DllSangoZukan/Unk_ZukanListStep.h"

extern "C" void sub_DllSangoZukan_00019D00(ZukanModeScreen *, void *, u8, Unk_DllBattle_Obj8 *);
extern "C" void *sub_DllSangoZukan_00000990(void *, s32);
extern "C" void sub_DllSangoZukan_00000530(void *, s32, void *);
extern "C" void sub_DllSangoZukan_00000B68(ZukanModeScreen *, s32, void *);

static __forceinline void SetListener(ZukanModeScreen *screen, Unk_DllSangoZukan_vtable_00030E24 *l) {
    screen->m_e0 = l;
}

extern "C" void sub_DllSangoZukan_00018A60(Unk_ZukanListStep *self) {
    sub_DllSangoZukan_00019D00(self->m_18->m_2c, self->m_18->m_1c->m_50, 5, self->m_30);
    void *name = sub_DllSangoZukan_00000990(self->m_18->m_1c->m_54, 0);
    sub_DllSangoZukan_00000530(self->m_18->m_34->Current(), 0x73, name);
    sub_DllSangoZukan_00000B68(self->m_18->m_2c, 0x25, name);
    name = sub_DllSangoZukan_00000990(self->m_18->m_1c->m_54, 0);
    sub_DllSangoZukan_00000530(self->m_18->m_34->Current(), 0x74, name);
    sub_DllSangoZukan_00000B68(self->m_18->m_2c, 0x2D, name);
    SetListener(self->m_18->m_2c, self->m_21c);
}
