//@flags: fpreg
#include "DllBattle/Unk_DllBattle_ArgReader.h"

// DllBattle:0x0008E5FC argSetPos: DIFFER 9w (r6<->r8 idx/o regs, game predicates 'addgt fp,o,#0x200' after n>0 check); permute tried

//! DllBattle:0x0008E994 Unk_DllBattle_ArgReader::argFxFloat
void Unk_DllBattle_ArgReader::argFxFloat(Unk_DllBattle_FxObj* o) {
    u32 type;
    float f;
    sub_003C4E88(this, &type, 1);
    sub_003C4E64(this, &f, 1);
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
        if (e && e->vf38()) e->vf67(f);
        i++;
    } while (i < n);
}

//! DllBattle:0x0008EA60 Unk_DllBattle_ArgReader::argFxFlag2
void Unk_DllBattle_ArgReader::argFxFlag2(Unk_DllBattle_FxObj* o) {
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
        if (e && e->vf38()) e->vf71(flag != 0);
        i++;
    } while (i < n);
}

// DllBattle:0x0008E6FC argAttach: DIFFER 18w only under fpregO2 (24w fpreg); stack frame 0x54 vs 0x4c, permute tried
