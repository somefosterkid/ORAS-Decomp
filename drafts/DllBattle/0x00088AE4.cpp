//@flags: fpregO2
//! DllBattle:0x00088AE4 Unk_DllBattle_ArgReader::argSpawnOne
#include "DllBattle/Unk_DllBattle_ArgReader.h"
#include "types.h"
#include "Vec3.h"
#include "Unk_Rec20_DllBattle_00001C90.h"
#include "DllBattle/Unk_DllBattle_Obj_00088AE4.h"

void Unk_DllBattle_ArgReader::argSpawnOne(Unk_DllBattle_FxObj* o) {
    s32 target;
    u32 id;
    u32 a;
    Unk_DllBattle_FxEntity*e;
    char name[0x14] = {0};
    float pos[3];
    float turn[3];
    sub_003C4E88(this, &id, 1);
    sub_003C4E88(this, (u32*)&target, 1);
    sub_003C4FC4(this, name, 0x10, 1);
    const s32 &k_2 = 1;
    sub_003C4E88(this, &a, k_2);
    sub_003C4F88(this, pos, 1);
    sub_003C4F88(this, turn, 1);
    const f32 k = 0.0174532924f;
    turn[0] *= 0.017453292f;
    turn[1] *= 0.017453292f;
    turn[2] *= 0.017453292f;
    e = o->actorAt(id, 0);
    switch (target) {
    case -1:
        e->vf43(0, 0);
        break;
    case 100:
        e->vf43(o->m_118[o->m_6d4], name);
        break;
    case 101:
        e->vf43(o->m_118[o->m_6d8], name);
        break;
    default:
        e->vf43(o->m_350[target][0], name);
        break;
    }
    float *pos_at = pos;
    e->vf45(pos_at, turn, a);
}
