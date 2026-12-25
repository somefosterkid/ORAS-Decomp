//! 0x0038F928 sub_main_0038F928
#include "types.h"
#include "main/Unk_main_sub_0038F928.h"
#include "main/sub_main_00383608.h"
#include "main/sub_main_00382FD4.h"

extern "C" void sub_main_0038F928(Unk_main_sub_0038F928 *self, Unk_RenderScene *scene, u32 a3)
{
    Unk_QuadSource *source = self->m_50;
    if (source != 0) {
        u32 image = scene->m_env->m_8;
        Unk_QuadSource *source2 = source;  // needed for the match
        sub_main_00383608(source, 0, scene, image, a3);
        sub_main_00382FD4(source2, 0, scene, image, a3);
        Unk_QuadSource *source4 = self->m_50;  // needed for the match
        sub_main_00383608(self->m_50, 2, scene, image, a3);
        sub_main_00382FD4(source4, 2, scene, image, a3);
    }
}
