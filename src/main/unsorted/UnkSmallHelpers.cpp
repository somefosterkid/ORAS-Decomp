#include "main/UnkSmallHelpers.h"
#include "proto/sub_003A3834.h"

void sub_0018F360(void*);
void sub_0033E970(void*);
void sub_003631FC(void*);

//! code.bin:0x00339A0C sub_00339A0C
void sub_00339A0C(Unk_Rgb3Holder* h, const Unk_Rgb3* src) {
    Unk_Rgb3Slot* d = h->m_slot;
    d->m_pair = src->m_pair;
    d->m_third = src->m_third;
}

//! code.bin:0x0032F2E4 sub_0032F2E4
void sub_0032F2E4(Unk_Scaled10* o, f32 v) {
    o->m_flag = 0;
    o->m_value = v * 10.0f;
}

//! code.bin:0x00334258 sub_00334258
void sub_00334258(void* self, s32 mode, Unk_StopOwner* o) {
    if (mode == 2) sub_0018F360(self);
    o->m_9c = 0;
}

//! code.bin:0x0033D9FC sub_0033D9FC
void sub_0033D9FC(Unk_Linked5C* p) {
    if (p->m_68 && p->m_5c) sub_003631FC(p->m_5c);
}

//! code.bin:0x0033F1E8 sub_0033F1E8
void sub_0033F1E8(Unk_Linked24* p) {
    if (p->m_24 && p->m_24->m_4) sub_0033E970(p->m_24->m_4);
}

//! code.bin:0x00349BE8 sub_00349BE8
Unk_Slot294* sub_00349BE8(Unk_Slot294* p) {
    sub_003A3834(p->m_294);
    return p;
}

//! code.bin:0x003380BC sub_003380BC
void sub_003380BC(Unk_Obj_0054CF08* p) {
    p->m_44->m_4 = 0;
    Unk_main_vtable_005DC048_104* b = p->m_44;
    b->m_8 = 0;
    b->m_1c = 0;
}
