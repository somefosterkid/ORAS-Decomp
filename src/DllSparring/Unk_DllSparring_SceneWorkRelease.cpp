//~ DllSparring:0x00008180 sub_DllSparring_00008180
#include "types.h"
#include "DllSparring/Unk_DllSparring_SceneWork.h"
#include "main/Unk_main_PlainOwners.h"

extern "C" Unk_DllSparring_SceneWork *sub_DllSparring_00008180(Unk_DllSparring_SceneWork *work) {
    sub_DllSparring_00000620(work->m_c);
    if (work->m_c != 0) {
        operator delete(sub_DllSparring_00000628(work->m_c));
    }
    for (s32 i = 0; i < 4; i++) {
        if (work->m_20[i] != 0) {
            delete work->m_20[i];
            work->m_20[i] = 0;
        }
    }
    if (work->m_1c != 0) {
        delete work->m_1c;
        work->m_1c = 0;
    }
    for (u32 id = 0; id < 0x200; id++) {
        sub_DllSparring_00000630(work->m_particles, id);
    }
    sub_DllSparring_00000638(work->m_particles);
    sub_DllSparring_00000640(work->m_particles);
    sub_DllSparring_00000648(work->m_particles);
    sub_DllSparring_00000650(work->m_particles);
    sub_DllSparring_00000658(work->m_particles);
    delete work->m_particles;
    delete work->m_18;
    if (work->m_10 != 0) {
        delete work->m_10;
        work->m_10 = 0;
    }
    sub_DllSparring_00000660(work->m_layout);
    sub_DllSparring_00000668(work->m_layout);
    sub_DllSparring_00000670(work->m_layout);
    sub_DllSparring_00000678(work->m_layout);
    sub_DllSparring_00000680(work->m_layout);
    delete work->m_layout;
    sub_DllSparring_00000688(work->m_0);
    sub_DllSparring_00000690();
    return work;
}
