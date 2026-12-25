//! DllField:0x000A6C08 sub_DllField_000A6C08
#include "types.h"
#include "DllField/Unk_DllField_000A6C08.h"
#include "DllField/sub_DllField_00000D10.h"

extern "C" s32 sub_DllField_000020D8(s32 a0, s32 a1);

static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline f32 CrossY(const Vec3 &a, const Vec3 &b) {
    f32 side = b.z * a.x;
    side -= b.x * a.z;
    return side;
}

extern "C" void sub_DllField_000A6C08(Unk_DllField_A6C08_Self *self, const Unk_DllField_A5858_Cmd *cmd) {
    s32 actor = sub_DllField_00000C30(self->m_C);
    Vec3 v;
    sub_DllField_00000D10(self->m_C, &v);
    f32 dot = Dot(cmd->m_8, v);
    {
        s32 dir = CrossY(v, cmd->m_8) <= 0.0f ? -1 : 1;
        if (self->m_F6 == 2 || (self->m_F6 == 0 && dot <= -0.9f)) {
            dir = -dir;
        }
        s32 id = (self->m_24 == 5) ? 0x73 : 0x76;
        sub_DllField_000776F4(self, id, sub_DllField_000020D8(actor, dir));
    }
    self->m_14 = 2;
}
