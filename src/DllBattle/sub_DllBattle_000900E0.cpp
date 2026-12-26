//@flags: fpreg
//! DllBattle:0x000900E0 sub_DllBattle_000900E0
#include "types.h"
#include "DllBattle/Unk_DllBattle_Holders.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "DllBattle/EffectCommand.h"
#include "DllBattle/sub_DllBattle_0007466C.h"
#include "DllBattle/sub_DllBattle_0005BA64.h"

static __forceinline bool Ask1(Unk_DllBattle_ActorBase *obj)
{
    if (obj == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_DllBattle_000900E0(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *self)
{
    s32 mode;
    bool used[6];
    sub_DllBattle_00000578(stream, &mode, 1);
    for (int i = 0; i < 6; i++) {
        if (i < self->field_2C8) {
            used[i] = true;
        } else {
            used[i] = false;
        }
    }
    int slot = sub_DllBattle_0007466C(self, 0, 0, 0);
    if (slot != 0xff) {
        used[slot] = false;
    }
    int num = sub_DllBattle_0005BA64(self, 0);
    for (int i = 0; i < num; i++) {
        int s = sub_DllBattle_0007466C(self, 1, i, 0);
        if (s != 0xff) {
            used[s] = false;
        }
    }
    for (int i = 0; i < 6; i++) {
        if (used[i]) {
            Unk_DllBattle_ActorBase *obj = self->m_models[i & 0xff];
            if (!Ask1(obj) && ((int (*)(Unk_DllBattle_ActorBase *))((*(void ***)obj)[0x98 / 4]))(obj) != 0) {
                s32 flag = 0;
                if (mode == 0 && *(bool *)&self->m_731) {
                    flag = 1;
                }
                ((void (*)(Unk_DllBattle_ActorBase *, int, int))((*(void ***)obj)[0x110 / 4]))(obj, mode != 0, flag);
            }
        }
    }
}
