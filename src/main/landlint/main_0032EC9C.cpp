//! 0x0032EC9C sub_main_0032EC9C
#include "types.h"
#include "main/Unk_main_vtable_005DC398.h"
#include "main/Unk_main_004949C0.h"

extern "C" void sub_main_0032EC9C(Unk_main_vtable_005DC398 *sound, const Unk_AmbientInfo *info) {
    void *copy = info->m_8->Alloc(info->m_10);
    if (copy != 0) {
        sub_main_00300CDC(copy, info->m_c, info->m_10);
        void *a = info->m_0;
        void *b = info->m_4;
        Unk_AmbientAllocator *c = info->m_8;
        u32 size = info->m_10;
        sound->m_1c.m_10 = size;
        sound->m_1c.m_0 = a;
        sound->m_1c.m_4 = b;
        sound->m_1c.m_8 = c;
        sound->m_1c.m_c = copy;
    }
}
