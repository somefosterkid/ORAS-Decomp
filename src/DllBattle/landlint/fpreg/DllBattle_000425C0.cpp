//@flags: fpreg
//! DllBattle:0x000425C0 sub_DllBattle_000425C0
#include "types.h"
#include "DllBattle/Btl_SeGate.h"
#include "DllBattle/sub_DllBattle_000648E8.h"
static __forceinline void PlayIfNotSkipped_425(Btl_WaitStep *self, int id, int d, int c) {
    if (self->IsSkipped() == 0) {
        sub_DllBattle_00000240(id, 0, c, d);
    }
}
static __forceinline void Btl_SetHeld425(int v) {
    if (data_DllBattle_00109364.m_64 != v) {
        data_DllBattle_00109364.m_64 = v;
    }
}
extern "C" void sub_DllBattle_000425C0(Btl_WaitStep *self) {
    Btl_SetHeld425(0x15CF);
    Btl_WaitRec *rec = &self->m_190->m_584;
    sub_DllBattle_000648E8(&rec->m_10, rec->m_4);
    PlayIfNotSkipped_425(self, 0x60000, 0, -1);
}
