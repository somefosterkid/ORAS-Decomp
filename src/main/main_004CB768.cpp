//! 0x004CB768 sub_main_004CB768
#include "types.h"
#include "main/Unk_CameraScale_0039487C.h"
#include "main/Unk_CameraTable_004CB768.h"

static inline nw::gfx::CameraNode *At(Unk_CameraList_004CB768 *list, s32 i) {
    if (i >= 0 && i < list->m_8) return list->m_4->m_ac[i];
    return 0;
}

extern "C" s32 sub_main_004CB768(Unk_CameraHolder_004CB768 *holder, Unk_CameraOwner_0039487C *camera) {
    if (camera != 0) {
        Unk_CameraList_004CB768 *list = holder->m_40;
        nw::gfx::CameraNode *node = camera->vf21();
        for (s32 i = 0; i < list->m_8; i++) {
            if (At(list, i) == node) return i;
        }
    }
    return -1;
}
