//! 0x00493198 sub_main_00493198
#include "types.h"
#include "RemovedCall.h"
#include "Unk_Vec4f.h"
#include "main/Unk_main_vtable_005E17F0.h"

static __forceinline Unk_main_005E1940_SlotObject *Obj(Unk_main_vtable_005E17F0 *s, s16 i) {
    return s->m_slots78[i].m_object0;
}
static __forceinline void SetColor(Unk_main_vtable_005E17F0 *s, s16 i, const Unk_Vec4f &c) {
    if (Obj(s, i) != 0) {
        Unk_Vec4f v;
        v = c;
        sub_removed(Obj(s, i), &v);
    }
}
extern "C" void sub_main_00493198(Unk_main_vtable_005E17F0 *self, const Unk_Vec4f *src) {
    for (s16 i = 0; i < 13; i++) {
        SetColor(self, i, *src);
    }
}
