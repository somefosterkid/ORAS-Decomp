// g6t8243: gives back the unused storage of the point list (code.bin 0x0056B3D8). Its callers end in "bl; pop", not in
// a tail call, so it is a header template. The name is a guess.
#ifndef INCLUDE_UNK_POINTLISTTRIM_H
#define INCLUDE_UNK_POINTLISTTRIM_H

#include "Unk_PointList_0056B474.h"

extern "C" void sub_main_0056B474(Unk_PointList_0056B474 *list, u32 n);

template <class L> void sub_0056B3D8(L *list);
template <class L> void sub_0056B3D8(L *list)
{
    u32 used = list->Size();
    if (list->h.m_8 - used >= list->h.m_4 * 2) {
        if (used == 0 && list->m_C <= list->h.m_4) {
            if (list->m_10 != 0) {
                for (u32 i = 0; i < list->Size(); ++i) {   // the empty per-element destruction
                }
                Unk_Free_0040E050(list->m_10);
                list->m_14 = 0;
                list->m_10 = 0;
                list->h.m_8 = 0;
            }
        } else {
            sub_main_0056B474(list, list->Size());
        }
    }
}

#endif
