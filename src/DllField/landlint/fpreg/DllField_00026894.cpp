//@flags: fpreg
//! DllField:0x00026894 sub_DllField_00026894
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_00107B0C.h"
#include "DllFieldEventEntranceIn/EntranceInEvent.h"
#include "Unk_main_vtable_005D888C.h"
extern "C" void *sub_DllField_00000C18(Unk_main_vtable_005DEF6C *);
extern "C" void sub_DllField_00000C28(Unk_main_vtable_005DEF6C *, Unk_DllField_vtable_00107B0C *);
extern "C" void sub_DllField_00089B7C(Unk_DllField_vtable_00107B0C *, EntranceInParamsA *);
extern "C" void sub_DllField_00026894(EntranceInEvent *self, Unk_main_vtable_005D888C *ctx) {
    Unk_main_vtable_005DEF6C *c = ctx->m_18;
    Unk_DllField_vtable_00107B0C *ev = new ((Unk_main_Heap*)sub_DllField_00000C18(c)) Unk_DllField_vtable_00107B0C(sub_DllField_00000C18(c));
    sub_DllField_00000C28(c, ev);
    Unk_DllField_vtable_00107B0C *a = ev;
    sub_DllField_00089B7C(a, &self->m_1c);
}
