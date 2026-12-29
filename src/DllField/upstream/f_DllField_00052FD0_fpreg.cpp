//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00052FD0.cpp
// file: src/main/unsorted/f_DllField_00052FD0__DllField_0x00052FD0.cpp
// The same shape as DllField:0x00052DE8 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "DllField/upstream/f_DllField_00052FD0_classes.h"

//! DllField:0x00052FD0 f_DllField_00052FD0
extern "C" Unk_Ctx_f_DllField_00052FD0* f_DllField_00001048();
extern "C" void* f_DllField_00000C18(void* events);
extern "C" void* f_DllField_000001F8(u32 size, void* heap);
extern "C" Unk_Event_f_DllField_00052FD0* f_DllField_00002A38(void* memory, void* heap);
extern "C" void f_DllField_00000C28(void* events, void* event);
extern "C" void f_DllField_00002940(Unk_Ctx_f_DllField_00052FD0* ctx);
static void SetKind(Unk_Event_f_DllField_00052FD0* event, u32 kind, u8 step) {
    event->on = 3;
    event->kind = kind;
    event->unk_250 = step;
}

extern "C" void f_DllField_00052FD0(void* self, const u32* args) {
    u16 kind = args[1];
    u16 a = args[2];
    u16 b = args[3];
    u16 c = args[4];
    u16 d = args[5];
    u16 e = args[6];
    u16 f = args[7];
    void* events = f_DllField_00001048()->game->events;
    Unk_Ctx_f_DllField_00052FD0* ctx = f_DllField_00001048();
    void* memory = f_DllField_000001F8(0x2C4, f_DllField_00000C18(events));
    Unk_Event_f_DllField_00052FD0* event = memory != 0 ? f_DllField_00002A38(memory, f_DllField_00000C18(events)) : 0;
    f_DllField_00000C28(events, event);
    f_DllField_00002940(ctx);
    event->setup.a = a;
    event->setup.b = b;
    event->setup.c = c;
    event->setup.d = d;
    event->setup.e = e;
    event->setup.f = f;
    SetKind(event, kind, 0);
}

