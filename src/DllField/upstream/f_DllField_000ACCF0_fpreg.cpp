//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000ACCF0.cpp
#include "DllField/upstream/f_DllField_000ACCF0.h"
extern "C" {
void f_DllField_00073C00(Unk_DllField_NaviSlots*);
void f_DllField_00000330(u32, u32, u32);
void f_DllField_00000530(void*);
void* f_DllField_000004F0(void*);
bool f_DllField_00004EE0(void*, void*);
bool f_DllField_00004EF0(void*, void*);
void f_DllField_00004EF8(void*, void*);
bool f_DllField_00073B88(Unk_DllField_NaviView*, u32, u32);
bool f_DllField_00073AF8(Unk_DllField_NaviView*, u32, u32);
void f_DllField_00001368(void*, void*);
void f_DllField_00073A60(Unk_DllField_NaviView*, u32, u32);
}
//! DllField:0x000ACCF0 _ZN5field9subscreen3pmn11PMN_MapNavi3vf2EPj
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        owned->vf04();
        owned = 0;
    }
}

static bool Has(Unk_DllField_NaviSlots* slots, const Unk_DllField_NaviListener* listener) {
    for (u32 i = 0; i < 8; i++) {
        if (slots->rows[i].listener == listener) {
            if (slots->rows[i].listener == 0) {
                return false;
            }
            return true;
        }
    }
    return false;
}
static void Remove(Unk_DllField_NaviSlots* slots, const Unk_DllField_NaviListener* listener) {
    for (u32 i = 0; i < 8; i++) {
        if (slots->rows[i].listener == listener) {
            if (slots->current == &slots->rows[i].listener) {
                slots->current = 0;
            }
            slots->rows[i].listener = 0;
            f_DllField_00073C00(slots);
            return;
        }
    }
    f_DllField_00000330(0, 0, 0);
}
static void Drop(field::subscreen::pmn::PMN_MapNavi* me) {
    if (Has(me->m_slots, me->Self())) {
        Remove(me->m_slots, me->Self());
    }
}
static void* Heap(field::subscreen::pmn::PMN_MapNavi* me) {
    return f_DllField_000004F0(me->m_view->owner->heap);
}
static bool IsLoaded(field::subscreen::pmn::PMN_MapNavi* me) {
    void* heap = Heap(me);
    if (f_DllField_00004EE0(me->unk_28, heap)) {
        return true;
    }
    if (f_DllField_00004EF0(me->unk_28, heap)) {
        return true;
    }
    return false;
}
static void Unload(Unk_DllField_NaviView* view, u32 at) {
    if (view->images[at].image != 0) {
        f_DllField_00001368(*view->files, view->images[at].image);
        view->images[at].image = 0;
    }
}
u32 field::subscreen::pmn::PMN_MapNavi::vf2(u32* step) {
    switch (*step) {
    case 0:
        Drop(this);
        SafeDelete(unk_24);
        f_DllField_00000530(unk_33C);
        *step = 1;
    case 1:
        if (unk_28 != 0) {
            if (!IsLoaded(this)) {
                break;
            }
            if (this->unk_28 != 0) {
                f_DllField_00004EF8(this->unk_28, Heap(this));
                SafeDelete(this->unk_28);
            }
        }
        *step = 2;
    case 2:
        if (f_DllField_00073B88(m_view, 0x43, 0) && !f_DllField_00073AF8(m_view, 0x43, 0)) {
            *step = 5;
            break;
        }
        *step = 3;
    case 3:
        if (f_DllField_00073B88(m_view, 0xF7, 0) && !f_DllField_00073AF8(m_view, 0xF7, 0)) {
            *step = 6;
            break;
        }
        *step = 4;
    case 4:
        Unload(m_view, 1);
        f_DllField_00073A60(m_view, 0xF7, 0);
        Unload(m_view, 2);
        f_DllField_00073A60(m_view, 0x43, 0);
        *step = 0;
        return 1;
    case 5:
        if (f_DllField_00073AF8(m_view, 0x43, 0)) {
            *step = 3;
        }
        break;
    case 6:
        if (f_DllField_00073AF8(m_view, 0xF7, 0)) {
            *step = 4;
        }
        break;
    }
    return 0;
}
