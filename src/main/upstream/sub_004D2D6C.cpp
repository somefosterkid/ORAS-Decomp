// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004D2D6C.cpp
// file: src/main/unsorted/sub_004D2D6C__0x004D2D6C.cpp
#include "types.h"
#include "main/upstream/sub_004D2D6C_classes.h"

//! 0x004D2D6C sub_004D2D6C
extern "C" u32 sub_004D1534(void* pane);
extern "C" bool sub_004D2D6C(Window* me) {
    return (sub_004D1534(me->pane) & 0xF) != 0;
}

