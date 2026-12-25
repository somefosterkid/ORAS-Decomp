//@flags: fpreg
//! DllField:0x00026638 sub_DllField_00026638
// twin of DllFieldEventEntranceIn:0x00000308 f_DllFieldEventEntranceIn_00000308 (tools/g6/twinxfer.py, distance 1)
#include "DllFieldEventEntranceIn/EntranceInEvent.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D888C.h"
#include "DllField/Unk_DllField_vtable_00107A1C.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_00002840.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_00002868.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_00002890.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_000028B8.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_000028E0.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_00002908.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_00002930.h"

// Event factories (g6t524): one event class each, same shape. new (heap) Class(heap) with the heap taken from the
// context twice; the new event is registered with the context and then initialised from the params block.
Unk_main_Heap* f_DllField_00000C18(Unk_main_vtable_005DEF6C* ctx);
void f_DllField_00000C28(Unk_main_vtable_005DEF6C* ctx, Unk_main_vtable_005D47C0* ev);
void f_DllField_00089B7C(Unk_main_vtable_005D47C0* ev, EntranceInParamsA* p);

void sub_DllField_00026638(EntranceInEvent* self, Unk_main_vtable_005D888C* ctx)
{
    Unk_main_vtable_005DEF6C* c = ctx->m_18;
    Unk_DllField_vtable_00107A1C* ev =
        new (f_DllField_00000C18(c)) Unk_DllField_vtable_00107A1C(f_DllField_00000C18(c));
    f_DllField_00000C28(c, ev);
    Unk_DllField_vtable_00107A1C* a_94 = ev;
    f_DllField_00089B7C(a_94, &self->m_1c);
}