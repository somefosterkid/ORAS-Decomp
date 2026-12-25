//! 0x00371690 sub_main_00371690
#include "types.h"
#include "main/Unk_RenderDispatch.h"
#include "main/sub_main_00371690.h"
#include "main/sub_main_0013155C.h"
#include "main/sub_main_0050D128.h"

extern void *data_006174CC;
extern void *data_006174D0;

static __forceinline void Run(Unk_TextureSet *set, u32 i, int flag) {
    if (i < set->m_count) {
        Unk_TextureEntry *e = &set->m_entries[i];
        sub_main_00130300(0x202, &data_006174CC);
        sub_main_00130300(0x203, &data_006174D0);
        if (e->m_18 > 1) {
            sub_main_0013155C(e->m_data, e->m_c, e->m_18, 0, flag);
        } else if (e->m_c.y > 0) {
            sub_main_0050D128(e->m_8 + e->m_c.x, e->m_c.y);
        }
    }
}

extern "C" void sub_main_00371690(Unk_RenderScene *self) {
    Unk_RenderEnv *env = self->m_env;
    Run(env->m_textures, env->m_textureIndex, 0);
}
