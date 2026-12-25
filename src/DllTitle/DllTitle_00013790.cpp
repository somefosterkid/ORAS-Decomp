//@flags: fpreg
//! DllTitle:0x00013790 sub_DllTitle_00013790
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F0C8.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F100.h"
#include "DllTitle/sub_DllTitle_00000240.h"

extern "C" void sub_DllTitle_00013790(Unk_DllTitle_vtable_0001F0C8 *object)
{
    s32 i = 0;
    do {
        if (object->m_10[i] != 0) {
            Unk_DllTitle_VideoTex *slot = &object->m_34[i];
            void *owned = slot->m_100;
            if (owned != 0) {
                operator delete(sub_DllTitle_00000240(owned));
            }
            slot->m_14.m_10 = 0;
            object->m_4->vf3(object->m_10[i]);
            if (i == 0 && object->m_10[0] == object->m_10[1]) {
                object->m_10[1] = 0;
            }
            object->m_10[i] = 0;
        }
        i += 1;
    } while (i < 3);
    object->m_4 = 0;
    object->m_8 = 0;
    object->m_c = 0;
}
