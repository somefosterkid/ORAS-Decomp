//@flags: fpreg
//! DllBattle:0x0005A438 sub_DllBattle_0005A438
#include "types.h"
#include "DllBattle/Unk_DllBattle_0005A438_Frame.h"
extern "C" void sub_DllBattle_0004DB4C(void *self, Unk_DllBattle_0005A438_Frame *rec);

extern "C" void sub_DllBattle_0005A438(Unk_DllBattle_0005A438_Owner *self) {
    Unk_DllBattle_0005A438_Frame rec;
    sub_DllBattle_0004DB4C(self, &rec);
    self->m_54->vf18(&rec);
}
