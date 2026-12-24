//@flags: fpreg
//! DllUSSecretBase:0x000040F4 sub_DllUSSecretBase_000040F4
#include "types.h"
#include "Vec3.h"
#include "DllUSSecretBase/Unk_SBTurnTable.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"
#include "DllUSSecretBase/Unk_SBWarpView.h"
#include "proto/sub_DllUSSecretBase_000002B0.h"
#include "proto/sub_DllUSSecretBase_000002B8.h"

extern "C" Unk_SBTurnDest *sub_DllUSSecretBase_000002A8(Unk_SBWarpSystem *s);
extern "C" void sub_DllUSSecretBase_000002D0(void *a0, u32 a1);
extern "C" void sub_DllUSSecretBase_000002D8(void *a0, u32 a1);
extern "C" void sub_DllUSSecretBase_000002E0(void *a0, Vec3 *a1);
extern "C" void sub_DllUSSecretBase_000002E8(Unk_SBWarpSetup *out, void *scene, Unk_SBWarpSceneOwner *owner, Unk_SBWarpPlace *p);
extern "C" void sub_DllUSSecretBase_000002F0(void *a0, Unk_SBWarpSetup *a1);
extern "C" void sub_DllUSSecretBase_000002F8(void *a0);

extern "C" void sub_DllUSSecretBase_000040F4(Unk_SBWarpSelf *self, s32 kind, Unk_SBWarpEvent *ev)
{
    Unk_SBWarpSystem *system = ev->m_0;
    void *model = sub_DllUSSecretBase_000002A8(system)->m_c;
    switch (kind) {
    case 1:
        sub_DllUSSecretBase_000002D0(model, 0x800);
        sub_DllUSSecretBase_000002D0(model, 0x02000000);
        self->m_54.m_0 = 0xF8;
        self->m_54.m_2 = sub_DllUSSecretBase_000002B0(model);
        self->m_54.m_3 = 1;
        self->m_54.m_4 = 1;
        self->m_54.m_6 = sub_DllUSSecretBase_000002B0(model);
        self->m_54.m_7 = 5;
        sub_DllUSSecretBase_000002B8(model, &self->m_54, 2);
        break;
    case 0: {
        ev->m_4->m_8 = 1;
        self->m_5c = 1;
        sub_DllUSSecretBase_00008290(self, 1, 0, 0, 0);
        sub_DllUSSecretBase_000002D8(model, 0x800);
        sub_DllUSSecretBase_000002D8(model, 0x02000000);
        Vec3 target;
        Vec3 pos;
        sub_DllUSSecretBase_000002E0(model, &pos);
        target.Set(pos.x, pos.y - 9.0f, pos.z);
        Unk_SBWarpPlace p;
        p.m_0 = 0;
        p.m_pos.x = target.x;
        p.m_pos.y = target.y;
        p.m_pos.z = target.z;
        p.m_front = Vec3Init(0.0f, 0.0f, 1.0f);
        p.m_up = Vec3Init(0.0f, 1.0f, 0.0f);
        Unk_SBWarpSceneOwner *owner = system->m_10c;
        Unk_SBWarpSetup s;
        sub_DllUSSecretBase_000002E8(&s, owner->m_7c, owner, &p);
        sub_DllUSSecretBase_000002F0(model, &s);
        sub_DllUSSecretBase_000002F8(model);
        break;
    }
    }
}
