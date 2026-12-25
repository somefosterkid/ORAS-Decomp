//! 0x001F38BC sub_main_001F38BC
#include "types.h"
#include "main/g6t4591_objs.h"

extern "C" void sub_main_001F38BC(Unk_main_001F38BC *object, void *ptr) {
    Unk_main_001F38BC *object2 = object;  // needed for the match
    void *ptr2 = ptr;  // needed for the match
    object2->m_88C = object2->m_E;
    object->m_0 = ptr2;
    object->m_4 = -1;
    object->m_890 = -1;
    object->m_894 = -1;
    object->m_8A7 = 8;
    object->m_8A4 = 0;
    {  // needed for the match
        s32 *at_7 = &object->m_89C;
        *at_7 = 0;
    }
    object->m_8A0 = 0;
    object->m_8A6 = -1;
    object->m_8 = 0;
}
