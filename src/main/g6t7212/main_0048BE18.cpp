//@flags: fpreg
//! 0x0048BE18 sub_main_0048BE18
#include "types.h"
#include "main/Unk_main_0048BE18.h"
#include "main/sub_main_0037432C.h"

extern "C" void sub_main_0048BE18(Unk_main_0048BE18 *object)
{
    u32 index = 0;
    do {
        Unk_main_0048BE18_Pair *pair = &object->m_0[index].m_8;
        if (pair->m_4 != 0) {
            delete pair->m_4;
        }
        if (pair->m_0 != 0) {
            sub_main_0037432C(pair->m_0, 1);
            if (pair->m_0 != 0) {
                delete pair->m_0;
            }
        }
        index = index + 1;
        pair->m_0 = 0;
        pair->m_4 = 0;
    } while (index < 4);
    s32 index2 = 0;
    do {
        sub_main_0037432C(object->m_9c[index2].m_0, 1);
        if (object->m_9c[index2].m_0 != 0) {
            delete object->m_9c[index2].m_0;
            object->m_9c[index2].m_0 = 0;
        }
        if (object->m_9c[index2].m_4 != 0) {
            delete object->m_9c[index2].m_4;
            object->m_9c[index2].m_4 = 0;
        }
        index2 = index2 + 1;
    } while (index2 < 8);
}
