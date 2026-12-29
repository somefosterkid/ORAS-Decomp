// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0047E270.cpp
// file: src/main/unsorted/sub_0047E270__0x0047E270.cpp
#include "types.h"
#include "main/upstream/sub_0047E270_classes.h"

//! 0x0047E270 sub_0047E270
extern "C" void sub_00139DA4(void*);
extern "C" void sub_0047E270(Unk_Icon* me) {
    if (me->m_memory != 0) { sub_00139DA4(me->m_memory); }
    me->m_memory = 0;
    me->m_size = 0;
}

