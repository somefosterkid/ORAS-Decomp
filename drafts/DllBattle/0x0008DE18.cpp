//@flags: fpreg
//! DllBattle:0x0008DE18 sub_DllBattle_0008DE18
#include "types.h"
#include "HeapNew.h"
#include "Vec2f.h"
#include "Vec3.h"
#include "main/Unk_DemoCameraDesc.h"
#include "DllBattle/Unk_DllBattle_this_0008DE18.h"
extern "C" void sub_DllBattle_00000578(Unk_DllBattle_Query_0008DE18* query, u32* found, int a2);
extern "C" void sub_DllBattle_00001D10(Unk_DemoCameraDesc* desc, const Vec3& v0, const Vec3& v1, const Vec3& v2,
    f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, const Vec2f& offset, u32 flags);
static __forceinline void Piece1(Unk_main_0037858C *camera, Unk_DllBattle_this_0008DE18 *self_c) { if ( camera != self_c -> m_1fc && camera != 0 ) { camera -> vf1 ( ) ; } }
extern "C" void sub_DllBattle_0008DE18(Unk_DllBattle_Query_0008DE18* query, Unk_DllBattle_this_0008DE18* self)
{
    Unk_DllBattle_this_0008DE18*self_c = self;
    u32 found;
    sub_DllBattle_00000578(query, &found, 1);
    Unk_main_0037858C* camera = self_c->m_204;
    Piece1(camera, self_c);
    camera = 0;
    if (found != 0) {
        Unk_DemoCameraDesc desc;
        f32 kept1 = 0.0f;
        sub_DllBattle_00001D10(&desc, Vec3Init(kept1, -1.0f, kept1), Vec3Init(kept1, -0.1f, kept1), Vec3Init(kept1, kept1, -1.0f), 1.0f, 1.3333334f, 240.0f, -1.0f, 100000.0f, Unk_DemoCameraDesc::Offset(), 0);
        camera = new (self_c->m_20) Unk_main_0037858C();
        camera->SetupDesc(self_c->m_6c, &desc);
    }
    if (camera != 0) {
        self_c->m_204 = camera;
    } else {
        self_c->m_204 = self_c->m_1fc;
    }
}
