//! 0x001234FC sub_main_001234FC
#include "types.h"
#include "Unk_main_vtable_005DFFE4.h"
#include "main/Unk_main_FileWork_0036C294.h"
extern "C" s32 sub_main_001234FC(Unk_main_vtable_005DFFE4 *object) {
    void *thread;
    s32 result;
    switch (object->m_c) {
    case 0:
        thread = object->m_8;
        if ((thread != 0) && (sub_main_0013F8DC(thread) != 0)) {
            result = 1;
        } else {
        default:
            result = 0;
        }
        return result;
    case 1:
        if (object->m_1c == 0) {
            return 0;
        }
        return object->m_1c->vf7() ^ 1;
    case 2:
        if (object->m_1c != 0) {
            return object->m_1c->vf7() ^ 1;
        }
        return 0;
    }
}
