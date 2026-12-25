//@flags: fpreg
//! 0x0012AD54 sub_main_0012AD54
#include "types.h"
#include "main/Unk_main_g6t4796.h"
#include "proto/sub_main_0014D650.h"
extern "C" void sub_main_0012AD54(Unk_main_0012AD54_Scene **scene, s32 value) {
    Unk_main_0012AD54_Link *link;
    u16 value2;
    Unk_main_0012AD54_List *list;
    Unk_main_0014D650_Obj *obj;
    Unk_main_0012AD54_Link *link2;
    list = (*scene)->m_14;
    link = &list->m_8;
    Unk_main_0014D650_Obj *ptr0 = list->m_8.m_4;
    link2 = ptr0->m_c4;
    if (link2 != link) {
        do {
            obj = link2->m_4;
            if (obj->m_5 != 0) {
                value2 = obj->m_c;
                if ((value != 0xFFFF) && (value2 != 0xFFFF) && (value != value2)) {
                } else {
                    sub_main_0014D650(obj);
                    obj->m_10->vf13(obj->m_b8);
                }
            }
            link2 = link2->m_4->m_c4;
        } while (link2 != link);
    }
}
