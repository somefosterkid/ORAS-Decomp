//@flags: fpregNoai
//! 0x004110BC sub_main_004110BC
#include "types.h"
#include "Unk_PointListTrim.h"
#include "main/Unk_sub_main_004110BC.h"

extern "C" void sub_main_004110BC(Unk_sub_main_004110BC *self, u32 capacity) {
    Unk_PointList_0056B474 *list = &self->m_8;
    list->m_C = capacity;
    if (list->h.m_8 < capacity) {
        sub_main_0056B474(list, capacity);
    }
    sub_0056B3D8(list);
}
