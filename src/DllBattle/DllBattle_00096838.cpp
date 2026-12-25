//! DllBattle:0x00096838 sub_DllBattle_00096838
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B80.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/sub_DllBattle_000015F0.h"
#include "DllBattle/sub_DllBattle_00001600.h"
#include "DllBattle/sub_DllBattle_00096DFC.h"
static __forceinline void PlayCommandAnim(Unk_DllBattle_vtable_000E5B80 *self, int a, int msg) {
    Unk_data_DllBattle_00104AC8_4 *p = data_DllBattle_00104AC8.m_4;
    sub_DllBattle_000016B8(*self->Lyt(), self->m_e8, a, p, msg);
}
extern "C" void sub_DllBattle_00096838(Unk_DllBattle_vtable_000E5B80 *self, const Unk_DllBattle_CommandSelectData *msg) {
    self->m_d4 = *msg;
    PlayCommandAnim(self, 4, 0x1D);
    if (self->m_d4.m_0.m_8[1] != 0) {
        sub_DllBattle_000015F0(self->m_f0, 1, 1);
        sub_DllBattle_000016E8(*self->Lyt(), self->m_e8, 0x18, 1, 1);
    } else {
        sub_DllBattle_00001600(self->m_f0, 1, 1);
        sub_DllBattle_000016E8(*self->Lyt(), self->m_e8, 0x1D, 1, 1);
    }
    PlayCommandAnim(self, 6, 0x1E);
    if (self->m_d4.m_0.m_8[2] != 0) {
        sub_DllBattle_000015F0(self->m_f0, 2, 1);
        sub_DllBattle_000016E8(*self->Lyt(), self->m_e8, 0x19, 1, 1);
    } else {
        sub_DllBattle_00001600(self->m_f0, 2, 1);
        sub_DllBattle_000016E8(*self->Lyt(), self->m_e8, 0x1E, 1, 1);
    }
    PlayCommandAnim(self, 0x3B, 0x1F);
    if (self->m_d4.m_0.m_8[3] != 0) {
        sub_DllBattle_000015F0(self->m_f0, 3, 1);
        sub_DllBattle_000016E8(*self->Lyt(), self->m_e8, 0x1A, 1, 1);
    } else {
        sub_DllBattle_00001600(self->m_f0, 3, 1);
        sub_DllBattle_000016E8(*self->Lyt(), self->m_e8, 0x1F, 1, 1);
    }
    sub_DllBattle_00096DFC(self);
}
