//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004759A4.cpp
#include "types.h"
#include "main/upstream/sub_004759A4.h"

void sub_00471F30(Unk_Object4759A4* object);
//! 0x004759A4 sub_004759A4
void sub_004759A4(Unk_Object4759A4* object, const Unk_main_Matrix34* matrix) {
    object->m_matrix = *matrix;
    sub_00471F30(object);
}
