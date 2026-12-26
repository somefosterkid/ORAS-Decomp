//@flags: fpreg
//! DllPuzzle:0x000033E4 sub_DllPuzzle_000033E4
#include "types.h"
#include "Vec3.h"
#include "main/Unk_DemoCameraDesc.h"
#include "DllPuzzle/Unk_DllPuzzle_000033E4.h"
#include "DllPuzzle/sub_DllPuzzle_000002D8.h"
#include "DllPuzzle/sub_DllPuzzle_00000488.h"
#include "DllPuzzle/sub_DllPuzzle_00000490.h"
#include "DllPuzzle/sub_DllPuzzle_00000498.h"

// the camera tables of this file (.bss, filled by its static initialiser): position, target and up per kind
Vec3 data_DllPuzzle_000001E8[4];
Vec3 data_DllPuzzle_00000218[4];
Vec3 data_DllPuzzle_00000248[4];

extern "C" void sub_DllPuzzle_000033E4(Unk_DllPuzzle_000033E4_This *self)
{
    Unk_DllPuzzle_000033E4_Kind *p = self->m_34->m_2c;
    u32 kind = p->m_0;
    if (kind == 3) {
        kind = p->m_1;
    }
    if (kind >= 3) {
        sub_DllPuzzle_000002D8(0, 0, 0);
    }
    u32 arg = self->m_34->m_c;
    Unk_DemoCameraDesc desc;
    sub_DllPuzzle_00000488(&desc, &data_DllPuzzle_000001E8[kind], &data_DllPuzzle_00000218[kind], &data_DllPuzzle_00000248[kind], 0.0f, 0.4886922f, 1.3333334f, 32.0f, 6000.0f, 1);
    self->m_40->vf12(arg, &desc);
    sub_DllPuzzle_00000490(self->m_3c, 1, self->m_40);
    sub_DllPuzzle_00000498(self->m_3c, self->m_40, 0);
}
