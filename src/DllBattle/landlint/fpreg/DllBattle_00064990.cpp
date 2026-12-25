//@flags: fpreg
//! DllBattle:0x00064990 sub_DllBattle_00064990
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_struct_000648E8.h"
#include "DllBattle/Unk_DllBattle_64990.h"
#include "DllBattle/BattleAppCtor.h"
#include "DllBattle/sub_DllBattle_00000548.h"
#include "DllBattle/sub_DllBattle_00000550.h"
#include "DllBattle/sub_DllBattle_00001748.h"
#include "DllBattle/sub_DllBattle_000019E0.h"
extern "C" void sub_DllBattle_00064990(Unk_DllBattle_struct_000648E8 *self, u32 a1, Unk_DllBattle_Request64990 *req, Unk_DllBattle_vtable_000E57E0 *view, u32 a4)
{
    s32 handle;
    self->m_0 = view;
    Unk_DllBattle_Obj *v6c = view->field_6C;
    Unk_DllBattle_Obj80 *mgr = view->field_80;
    if (req->m_0 == -1) {
        handle = view->m_190->m_9b4;
    } else {
        handle = sub_DllBattle_000019E0(mgr, v6c, a1, req->m_0, req->m_38, 1, req->m_40);
        self->m_4 = handle;
        if (req->m_3c != 0xffff) {
            sub_DllBattle_00001748(mgr, req->m_3c, handle, 0x10000);
        }
        sub_DllBattle_00000B78(mgr, self->m_4, 0x10000);
        handle = self->m_4;
    }
    self->m_8 = sub_DllBattle_00000548(mgr, handle, req->m_4, req->m_30, req->m_2c, req->m_34, req->m_8, a4, 0, 0);
    sub_DllBattle_00000550(self->m_8, 1);
    self->m_ac = -1;
    self->m_14 = 0;
    self->m_18 = 0;
    self->m_1c = 0;
    self->m_20 = 0;
    self->m_24 = 0;
    self->m_28 = 0;
    self->m_c = 0;
    self->m_10 = 0;
    self->m_a4 = 0.0f;
    self->m_a8 = 0.0f;
}
