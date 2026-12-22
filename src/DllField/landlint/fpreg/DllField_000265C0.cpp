//@flags: fpreg
//! DllField:0x000265C0 sub_DllField_000265C0
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_001079F0.h"
#include "DllFieldEventEntranceIn/EntranceInEvent.h"
#include "Unk_main_vtable_005D888C.h"
extern "C" void *sub_DllField_00000C18(Unk_main_vtable_005DEF6C *);
extern "C" void sub_DllField_00000C28(Unk_main_vtable_005DEF6C *, Unk_DllField_vtable_001079F0 *);
extern "C" void sub_DllField_00089B7C(Unk_DllField_vtable_001079F0 *, EntranceInParamsA *);
extern "C" void sub_DllField_000265C0(EntranceInEvent *self, Unk_main_vtable_005D888C *ctx) {
    Unk_main_vtable_005DEF6C *c = ctx->m_18;
    Unk_DllField_vtable_001079F0 *ev = new ((Unk_main_Heap*)sub_DllField_00000C18(c)) Unk_DllField_vtable_001079F0(sub_DllField_00000C18(c));
    sub_DllField_00000C28(c, ev);
    Unk_DllField_vtable_001079F0 *a = ev;
    sub_DllField_00089B7C(a, &self->m_1c);
}
