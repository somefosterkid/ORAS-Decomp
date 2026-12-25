//! 0x00496C20 sub_main_00496C20
#include "types.h"
#include "RemovedCall.h"
#include "Unk_Vec4f.h"
#include "main/Unk_main_vtable_005E1940.h"

static __forceinline Unk_main_005E1940_SlotObject *Obj(Unk_main_vtable_005E1940 *s, s16 i) {
    return s->m_slots78[i].m_object0;
}
static __forceinline void SetColor(Unk_main_vtable_005E1940 *s, s16 i, const Unk_Vec4f &c) {
    if (Obj(s, i) != 0) {
        Unk_Vec4f v;
        v = c;
        sub_removed(Obj(s, i), &v);
    }
}
extern "C" void sub_main_00496C20(Unk_main_vtable_005E1940 *self, const Unk_Vec4f *src) {
    for (s16 i = 0; i < 14; i++) {
        SetColor(self, i, *src);
    }
}
