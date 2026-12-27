//@flags: fpreg
//! DllBattle:0x0008D0E4 Unk_DllBattle_ArgReader::argSpawnList2
#include "DllBattle/Unk_DllBattle_ArgReader.h"

void Unk_DllBattle_ArgReader::argSpawnList2(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c) {
    u32 a;
    Unk_DllBattle_FxObj* h4;
    h4 = o;
    s32 list = c->m_c;
    u32 target;
    char name[0x14] = {0};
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
    s32 i = 0, n = o->m_2d8[list];
    if (i < n) {
        do {
            s32 h0 = list;
            if (i >= o->m_2d8[h0]) {
                return;
            }
            Unk_DllBattle_FxEntity* e = o->m_300[h0][i];
            if (e == 0) {
                return;
            }
            switch (target) {
            case -1:
                e->vf43(0, 0);
                break;
            case 100:
                s32 h1 = o->m_6d4;
                {
                    Unk_DllBattle_FxEntity* t = o->m_118[h1];
                    Unk_DllBattle_FxEntity * h5 = t;
                    e->vf43(h5, name);
                }
                break;
            case 101:
                Unk_DllBattle_FxObj* h9 = o;
                {
                    u32 h2 = h4->m_6d8;
                    Unk_DllBattle_FxObj* h7 = h9;
                    Unk_DllBattle_FxObj * h8 = h7;
                    Unk_DllBattle_FxEntity* t = h8->m_118[h2];
                    e->vf43(t, name);
                }
                break;
            default:
                {
                    Unk_DllBattle_FxObj* h6 = o;
                    Unk_DllBattle_FxEntity* t = h6->m_350[target][i];
                    Unk_DllBattle_FxEntity * h3 = t;
                    e->vf43(h3, name);
                }
                break;
            }
            e->vf45(pos, turn, a);
            i++;
        } while (i < n);
    }
}
