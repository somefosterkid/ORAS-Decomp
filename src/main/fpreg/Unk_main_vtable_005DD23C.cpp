//@flags: fpreg
// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):
// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py

#include "Unk_main_vtable_005DD23C.h"
#include "proto/sub_002FF2F8.h"
#include "proto/sub_003A3834.h"

#include "Unk_main_vtable_005DD440.h"
#include "Unk_main_vtable_005DD480.h"

void sub_00360E7C(void *);

//! 0x0035048C 24Unk_main_vtable_005DD23CD1Ev
//! 0x00350464 24Unk_main_vtable_005DD23CD0Ev
Unk_main_vtable_005DD23C::~Unk_main_vtable_005DD23C() {
    sub_002FF2F8((void *)this->field_4);
}

static Unk_main_vtable_005DD23C_Range GetRange(const Unk_main_vtable_005DD23C_Init *init);
//! 0x00350380 _ZN24Unk_main_vtable_005DD23CC1EP13Unk_main_HeapPK29Unk_main_vtable_005DD23C_Init
Unk_main_vtable_005DD23C::Unk_main_vtable_005DD23C(Unk_main_Heap *heap, const Unk_main_vtable_005DD23C_Init *init) {
    const Unk_main_vtable_005DD23C_Init *tmp = init;
    field_4 = 0;
    Unk_main_vtable_005DD23C_Range lA = GetRange(tmp);
    Unk_main_vtable_005DD23C_Ease lB = tmp->m_ease;
    m_bufs = tmp->m_bufs;
    m_ease = lB;
    m_range = lA;
    m_ease = lB;
    field_4 = new (heap) Unk_main_vtable_005DD23C_Slot[m_range.m_num];
    for (int i = 0; i < m_range.m_num; i++) {
        field_4[i].m_done = 0;
        field_4[i].m_count = 0;
        field_4[i].m_dst = &m_bufs.m_buf[i];
        field_4[i].m_index = i;
    }
}
static Unk_main_vtable_005DD23C_Range GetRange(const Unk_main_vtable_005DD23C_Init *init) { return init->m_range; }
