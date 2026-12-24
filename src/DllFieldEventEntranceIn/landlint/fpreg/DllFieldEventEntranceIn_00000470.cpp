//@flags: fpreg
#include "DllFieldEventEntranceIn/EntranceInEvent.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D888C.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_000027F0.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_00002840.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_00002868.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_00002890.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_000028B8.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_000028E0.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_00002908.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_00002930.h"

// Event factories (g6t524): one event class each, same shape. new (heap) Class(heap) with the heap taken from the
// context twice; the new event is registered with the context and then initialised from the params block.
Unk_main_Heap* f_DllFieldEventEntranceIn_00000180(Unk_main_vtable_005DEF6C* ctx);
void f_DllFieldEventEntranceIn_00000198(Unk_main_vtable_005DEF6C* ctx, Unk_DllFieldEventEntranceIn_vtable_00002818* ev);
void f_DllFieldEventEntranceIn_00000EDC(Unk_DllFieldEventEntranceIn_vtable_00002818* ev, EntranceInParamsA* p);

//! DllFieldEventEntranceIn:0x00000470 f_DllFieldEventEntranceIn_00000470
void f_DllFieldEventEntranceIn_00000470(EntranceInEvent* self, Unk_main_vtable_005D888C* ctx)
{
    Unk_main_vtable_005DEF6C* c = ctx->m_18;
    Unk_DllFieldEventEntranceIn_vtable_00002818* ev =
        new (f_DllFieldEventEntranceIn_00000180(c)) Unk_DllFieldEventEntranceIn_vtable_00002818(f_DllFieldEventEntranceIn_00000180(c));
    f_DllFieldEventEntranceIn_00000198(c, ev);
    Unk_DllFieldEventEntranceIn_vtable_00002818* a_94 = ev;
    f_DllFieldEventEntranceIn_00000EDC(a_94, &self->m_1c);
}

