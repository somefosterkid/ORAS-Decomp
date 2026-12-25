//@flags: fpregO2
//! DllBattle:0x00077E70 sub_DllBattle_00077E70
#include "types.h"
#include "DllBattle/Btl_SeGate.h"
extern "C" void sub_DllBattle_0007611C(u8 *, int);
static __forceinline void PlayIfNotSkipped_77E(Btl_MsgStep *self, int id, int d, const int &c) {
    if (self->IsSkipped() == 0) {
        sub_DllBattle_00000240(id, 0, c, d);
    }
}
extern "C" void sub_DllBattle_00077E70(Btl_MsgStep *self, int unused, u8 a, u8 b) {
    if (data_DllBattle_00109364.m_64 != 0x13AB) {
        data_DllBattle_00109364.m_64 = 0x13AB;
    }
    sub_DllBattle_0007611C(&self->m_6ce, 0xff);
    self->m_261 = 0;
    self->m_6cc = a;
    self->m_6cd = b;
    self->m_6ce = b;
    self->m_6bc = 0;
    self->m_6c0 = 0;
    if (self->IsDone() == 0) {
        PlayIfNotSkipped_77E(self, 0xD002B, 0, -1);
    }
}
