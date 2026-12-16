//@flags: fpreg
#include "DllBattle/Unk_DllBattle_ArgReader.h"

//! DllBattle:0x00087A8C ArgReader9argFxFlag
void Unk_DllBattle_ArgReader::argFxFlag(Unk_DllBattle_FxObj* o) {
    u32 type;
    u32 flag;
    sub_003C4E88(this, &type, 1);
    sub_003C4E88(this, &flag, 1);
    Unk_DllBattle_FxEntity* e;
    s32 n = 1;
    s32 i;
    if (type == 1) {
        n = f_DllBattle_0005BA64(o, 0);
        i = 0;
        if (n <= 0) return;
    } else {
        i = 0;
    }
    do {
        s32 a_78 = i;
        e = f_DllBattle_00074614(o, f_DllBattle_0007466C(o, type, a_78, 0));
        if (e && e->vf38()) e->vf68(flag != 0, 0);
        i++;
    } while (i < n);
}
