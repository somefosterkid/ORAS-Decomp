//@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_f_DllBattle_00041934_Arg0.h"

#include "DllBattle/Unk_DllBattle_ArgReader.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
void f_DllBattle_0005BD24(Unk_f_DllBattle_00041934_Arg0 *self, u32 a, u32 b);

//! DllBattle:0x00041934 f_DllBattle_00041934
u32 f_DllBattle_00041934(Unk_f_DllBattle_00041934_Arg0 *self)
{
    if (self->m_440 != 0) {
        f_DllBattle_0005CCDC(reinterpret_cast<Unk_DllBattle_FxObj *>(self), true, false);
        f_DllBattle_00061A18(reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(self), 0, 0);
        switch (self->m_6bc) {
        case 0:
            for (s32 i = 0; i < 10; i++) {
                if (self->m_350[i] != 0) {
                    for (s32 j = 0; j < self->m_328[i]; j++) {
                        Unk_BattleEndObj *o = self->m_350[i][j];
                        if (o != 0)
                            o->Notify();
                    }
                }
            }
            self->m_6bc = self->m_6bc + 1;
            break;
        case 1:
            self->m_440 = 0;
            f_DllBattle_0005BD24(self, 0, 1);
            break;
        }
        return 0;
    }
    f_DllBattle_0005CCDC(reinterpret_cast<Unk_DllBattle_FxObj *>(self), true, false);
    f_DllBattle_00061A18(reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(self), 0, 0);
    return 1;
}
