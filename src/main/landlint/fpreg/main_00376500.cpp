//@flags: fpreg
//! 0x00376500 sub_main_00376500
#include "types.h"
#include "main/Unk_ScreenQuad.h"
#include "main/sub_main_002F442C.h"
#include "main/sub_main_002F4348.h"
#include "main/sub_main_00371690.h"

extern "C" void sub_main_00376500(CmdHost* host, Unk_MeshRenderer*, Unk_RenderPass* pass) {
    sub_main_00371A18(pass->m_scene->m_env->m_textures);
    {
        Unk_RenderPassImage *image = pass->m_slots[0].m_image;
        Unk_RenderScene *scene = pass->m_scene;
        if (image != 0 && sub_main_0013EFB8(scene->m_env, image->m_8) != 0) {
            sub_main_002F442C(host, pass->m_slots[0].m_image->m_1c, pass->m_slots[0].m_image->m_28);
            sub_main_002F4348(host, pass->m_slots[0].m_next, 0);
            sub_main_00371690(pass->m_scene);
        }
    }
    {
        Unk_RenderPassImage *image = pass->m_slots[1].m_image;
        Unk_RenderScene *scene = pass->m_scene;
        if (image != 0 && sub_main_0013EFB8(scene->m_env, image->m_8) != 0) {
            sub_main_002F442C(host, pass->m_slots[1].m_image->m_1c, pass->m_slots[1].m_image->m_28);
            sub_main_002F4348(host, pass->m_slots[1].m_next, 0);
            sub_main_00371690(pass->m_scene);
        }
    }
}
