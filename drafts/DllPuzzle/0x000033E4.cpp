//@flags: fpreg
//! DllPuzzle:0x000033E4 sub_DllPuzzle_000033E4
#include "types.h"
#include "Vec3.h"
#include "main/Unk_DemoCameraDesc.h"
#include "DllPuzzle/Unk_DllPuzzle_000033E4.h"

extern "C" void sub_DllPuzzle_000002D8(int, int, int);
extern "C" void sub_DllPuzzle_00000488(Unk_DemoCameraDesc *desc, const Vec3 *position, const Vec3 *target, const Vec3 *up,
                                       f32 roll, f32 fovy, f32 aspect, f32 nearClip, f32 farClip, int flag);
extern "C" void sub_DllPuzzle_00000490(void *host, int a, Unk_DllPuzzle_000033E4_Camera *camera);
extern "C" void sub_DllPuzzle_00000498(void *host, Unk_DllPuzzle_000033E4_Camera *camera, int a);
extern const Vec3 data_DllPuzzle_000001E8[3][4];

extern "C" void sub_DllPuzzle_000033E4(Unk_DllPuzzle_000033E4_This *self)
{
    Unk_DllPuzzle_000033E4_Kind *p = self->m_34->m_2c;
    u32 kind = p->m_0;
    if (kind == 3)
        kind = p->m_1;
    if (kind >= 3)
        sub_DllPuzzle_000002D8(0, 0, 0);
    u32 arg = self->m_34->m_c;
    Unk_DemoCameraDesc desc;
    const Vec3 *up = &data_DllPuzzle_000001E8[2][kind];
    const Vec3 *target = up - 4;
    const Vec3 *pos = target - 4;
    { f32 k0 = 0.4886922f; sub_DllPuzzle_00000488(&desc, pos, target,
                           up, 0.0f, k0, 1.3333334f, 32.0f, 6000.0f, 1);
     }self->m_40->vf12(arg, &desc);
    sub_DllPuzzle_00000490(self->m_3c, 1, self->m_40);
    sub_DllPuzzle_00000498(self->m_3c, self->m_40, 0);
}
