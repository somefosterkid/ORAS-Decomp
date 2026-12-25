//@flags: fpreg
//! DllBattle:0x0008D0E4 Unk_DllBattle_ArgReader::argSpawnList2
#include "DllBattle/Unk_DllBattle_ArgReader.h"

void Unk_DllBattle_ArgReader::argSpawnList2(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c) {
    s32 list = c->m_c;
    s32 target;
    char name[0x14] = {0};
    u32 a;
    float pos[3];
    float turn[3];
    sub_003C4E88(this, (u32*)&target, 1);
    sub_003C4FC4(this, name, 0x10, 1);
    sub_003C4E88(this, &a, 1);
    sub_003C4F88(this, pos, 1);
    sub_003C4F88(this, turn, 1);
    turn[0] *= 0.017453292f;
    turn[1] *= 0.017453292f;
    turn[2] *= 0.017453292f;
    for (s32 i = 0, n = o->m_2d8[list]; i < n; i++) {
        if (i >= o->m_2d8[list]) return;
        Unk_DllBattle_FxEntity* e = o->m_300[list][i];
        if (e == 0) return;
        switch (target) {
        case -1:
            e->vf43(0, 0);
            break;
        case 100:
        {
            Unk_DllBattle_FxEntity* t = o->m_118[o->m_6d4];
            e->vf43(t, name);
        }
            break;
        case 101:
        {
            Unk_DllBattle_FxEntity* t = o->m_118[o->m_6d8];
            e->vf43(t, name);
        }
            break;
        default:
        {
            Unk_DllBattle_FxEntity* t = o->m_350[target][i];
            e->vf43(t, name);
        }
            break;
        }
        e->vf45(pos, turn, a);
    }
}
