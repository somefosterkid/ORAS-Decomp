//@flags: fpreg
//! DllUSGymElec:0x00002194 sub_DllUSGymElec_00002194
#include "types.h"
#include "Vec3.h"
#include "Unk_GymEffectPlace.h"

class Unk_GymEffect;
struct Unk_GymEffectList;
extern "C" Unk_GymEffectList *sub_DllUSGymElec_000001F4(Unk_GymEffectSystem *s);
extern "C" Unk_GymEffect *sub_DllUSGymElec_000001FC(Unk_GymEffectList *l, u32 id);
extern "C" void sub_DllUSGymElec_00000204(Unk_GymEffectSetup *out, Unk_GymEffectScene *scene,
                                          Unk_GymEffectSceneOwner *owner, Unk_GymEffectPlace *p);
extern "C" void sub_DllUSGymElec_0000020C(Unk_GymEffect *e, Unk_GymEffectSetup *s);
extern "C" void sub_DllUSGymElec_00000214(Unk_GymEffect *e, u32 arg);
extern "C" void sub_DllUSGymElec_0000021C(Unk_GymEffect *e);

extern "C" void sub_DllUSGymElec_00002194(Unk_GymEffectPlacer *o, u32 id, const Vec3 *pos, u32 arg)
{
    Unk_GymEffectList *l = sub_DllUSGymElec_000001F4(o->m_system);
    Unk_GymEffectSceneOwner *owner = o->m_system->m_sceneOwner;
    Unk_GymEffectScene *scene = owner->m_scene;
    Unk_GymEffect *e = sub_DllUSGymElec_000001FC(l, id);
    if (!e)
        return;
    Unk_GymEffectPlace p;
    p.m_00 = 0;
    p.m_pos.x = pos->x;
    p.m_pos.y = pos->y;
    p.m_pos.z = pos->z;
    p.m_front = Vec3Init(0.0f, 0.0f, 1.0f);
    p.m_up = Vec3Init(0.0f, 1.0f, 0.0f);
    Unk_GymEffectSetup s;
    sub_DllUSGymElec_00000204(&s, scene, owner, &p);
    sub_DllUSGymElec_0000020C(e, &s);
    sub_DllUSGymElec_00000214(e, arg);
    sub_DllUSGymElec_0000021C(e);
}
