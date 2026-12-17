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

//! DllFieldEventEntranceIn:0x00000308 f_DllFieldEventEntranceIn_00000308
void f_DllFieldEventEntranceIn_00000308(EntranceInEvent* self, Unk_main_vtable_005D888C* ctx)
{
    Unk_main_vtable_005DEF6C* c = ctx->m_18;
    Unk_DllFieldEventEntranceIn_vtable_000027F0* ev =
        new (f_DllFieldEventEntranceIn_00000180(c)) Unk_DllFieldEventEntranceIn_vtable_000027F0(f_DllFieldEventEntranceIn_00000180(c));
    f_DllFieldEventEntranceIn_00000198(c, ev);
    Unk_DllFieldEventEntranceIn_vtable_000027F0* a_94 = ev;
    f_DllFieldEventEntranceIn_00000EDC(a_94, &self->m_1c);
}

//! DllFieldEventEntranceIn:0x00000380 f_DllFieldEventEntranceIn_00000380
void f_DllFieldEventEntranceIn_00000380(EntranceInEvent* self, Unk_main_vtable_005D888C* ctx)
{
    Unk_main_vtable_005DEF6C* c = ctx->m_18;
    Unk_DllFieldEventEntranceIn_vtable_00002840* ev =
        new (f_DllFieldEventEntranceIn_00000180(c)) Unk_DllFieldEventEntranceIn_vtable_00002840(f_DllFieldEventEntranceIn_00000180(c));
    f_DllFieldEventEntranceIn_00000198(c, ev);
    Unk_DllFieldEventEntranceIn_vtable_00002840* a_94 = ev;
    f_DllFieldEventEntranceIn_00000EDC(a_94, &self->m_1c);
}

//! DllFieldEventEntranceIn:0x000003F8 f_DllFieldEventEntranceIn_000003F8
void f_DllFieldEventEntranceIn_000003F8(EntranceInEvent* self, Unk_main_vtable_005D888C* ctx)
{
    Unk_main_vtable_005DEF6C* c = ctx->m_18;
    Unk_DllFieldEventEntranceIn_vtable_00002868* ev =
        new (f_DllFieldEventEntranceIn_00000180(c)) Unk_DllFieldEventEntranceIn_vtable_00002868(f_DllFieldEventEntranceIn_00000180(c));
    f_DllFieldEventEntranceIn_00000198(c, ev);
    Unk_DllFieldEventEntranceIn_vtable_00002868* a_94 = ev;
    f_DllFieldEventEntranceIn_00000EDC(a_94, &self->m_1c);
}

//! DllFieldEventEntranceIn:0x000004E8 f_DllFieldEventEntranceIn_000004E8
void f_DllFieldEventEntranceIn_000004E8(EntranceInEvent* self, Unk_main_vtable_005D888C* ctx)
{
    Unk_main_vtable_005DEF6C* c = ctx->m_18;
    Unk_DllFieldEventEntranceIn_vtable_00002890* ev =
        new (f_DllFieldEventEntranceIn_00000180(c)) Unk_DllFieldEventEntranceIn_vtable_00002890(f_DllFieldEventEntranceIn_00000180(c));
    f_DllFieldEventEntranceIn_00000198(c, ev);
    Unk_DllFieldEventEntranceIn_vtable_00002890* a_94 = ev;
    f_DllFieldEventEntranceIn_00000EDC(a_94, &self->m_1c);
}

//! DllFieldEventEntranceIn:0x00000560 f_DllFieldEventEntranceIn_00000560
void f_DllFieldEventEntranceIn_00000560(EntranceInEvent* self, Unk_main_vtable_005D888C* ctx)
{
    Unk_main_vtable_005DEF6C* c = ctx->m_18;
    Unk_DllFieldEventEntranceIn_vtable_000028B8* ev =
        new (f_DllFieldEventEntranceIn_00000180(c)) Unk_DllFieldEventEntranceIn_vtable_000028B8(f_DllFieldEventEntranceIn_00000180(c));
    f_DllFieldEventEntranceIn_00000198(c, ev);
    Unk_DllFieldEventEntranceIn_vtable_000028B8* a_94 = ev;
    f_DllFieldEventEntranceIn_00000EDC(a_94, &self->m_1c);
}

//! DllFieldEventEntranceIn:0x000005D8 f_DllFieldEventEntranceIn_000005D8
void f_DllFieldEventEntranceIn_000005D8(EntranceInEvent* self, Unk_main_vtable_005D888C* ctx)
{
    Unk_main_vtable_005DEF6C* c = ctx->m_18;
    Unk_DllFieldEventEntranceIn_vtable_000028E0* ev =
        new (f_DllFieldEventEntranceIn_00000180(c)) Unk_DllFieldEventEntranceIn_vtable_000028E0(f_DllFieldEventEntranceIn_00000180(c));
    f_DllFieldEventEntranceIn_00000198(c, ev);
    Unk_DllFieldEventEntranceIn_vtable_000028E0* a_94 = ev;
    f_DllFieldEventEntranceIn_00000EDC(a_94, &self->m_1c);
}

//! DllFieldEventEntranceIn:0x00000650 f_DllFieldEventEntranceIn_00000650
void f_DllFieldEventEntranceIn_00000650(EntranceInEvent* self, Unk_main_vtable_005D888C* ctx)
{
    Unk_main_vtable_005DEF6C* c = ctx->m_18;
    Unk_DllFieldEventEntranceIn_vtable_00002908* ev =
        new (f_DllFieldEventEntranceIn_00000180(c)) Unk_DllFieldEventEntranceIn_vtable_00002908(f_DllFieldEventEntranceIn_00000180(c));
    f_DllFieldEventEntranceIn_00000198(c, ev);
    Unk_DllFieldEventEntranceIn_vtable_00002908* a_94 = ev;
    f_DllFieldEventEntranceIn_00000EDC(a_94, &self->m_1c);
}

//! DllFieldEventEntranceIn:0x000006C8 f_DllFieldEventEntranceIn_000006C8
void f_DllFieldEventEntranceIn_000006C8(EntranceInEvent* self, Unk_main_vtable_005D888C* ctx)
{
    Unk_main_vtable_005DEF6C* c = ctx->m_18;
    Unk_DllFieldEventEntranceIn_vtable_00002930* ev =
        new (f_DllFieldEventEntranceIn_00000180(c)) Unk_DllFieldEventEntranceIn_vtable_00002930(f_DllFieldEventEntranceIn_00000180(c));
    f_DllFieldEventEntranceIn_00000198(c, ev);
    Unk_DllFieldEventEntranceIn_vtable_00002930* a_94 = ev;
    f_DllFieldEventEntranceIn_00000EDC(a_94, &self->m_1c);
}
