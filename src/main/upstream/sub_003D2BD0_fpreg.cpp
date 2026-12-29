//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003D2BD0.cpp
#include "main/upstream/sub_003D2BD0.h"
//! 0x003D2BD0 sub_003D2BD0
extern "C" void sub_003D2BD0(Unk_main_DiveUse* use) {
    field::EventDiving* event = Unk_AddEvent<field::EventDiving>(use->m_field->m_owner->m_events);
    sub_0046BB70(event, sub_003B63DC(use->m_field->m_owner->m_data->m_team, use->m_index));
}
