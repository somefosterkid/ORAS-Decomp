//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00057B9C.cpp
// file: src/main/unsorted/f_DllField_00057B9C__DllField_0x00057B9C.cpp
// Struct and field names are guesses.
#include "types.h"
#include "DllField/upstream/f_DllField_00057B9C_classes.h"

//! DllField:0x00057B9C f_DllField_00057B9C
extern "C" Unk_Context_f_DllField_00057B9C* f_DllField_00001048();
extern "C" Unk_Owner90* f_DllField_000013E0(Unk_Context_f_DllField_00057B9C*);
extern "C" void* f_DllField_00000C18(void*);
extern "C" void* f_DllField_000001F8(u32, void*);
extern "C" void* f_DllField_00002D98(void*, void*);
extern "C" void f_DllField_00000C28(void*, void*);
extern "C" void f_DllField_00002940(Unk_Context_f_DllField_00057B9C*);
extern "C" void f_DllField_00002DA0(void*, const Unk_Setup_f_DllField_00057B9C*);
static void* CallEvent(void* events) {
    Unk_Context_f_DllField_00057B9C* context = f_DllField_00001048();
    void* memory = f_DllField_000001F8(0x54, f_DllField_00000C18(events));
    void* event = memory != 0 ? f_DllField_00002D98(memory, f_DllField_00000C18(events)) : 0;
    f_DllField_00000C28(events, event);
    f_DllField_00002940(context);
    return event;
}

extern "C" s32 f_DllField_00057B9C(void* script, const Unk_Args_f_DllField_00057B9C* args) {
    u32 id = args->unk_4;
    u32 flag = args->unk_C;
    f32 height = args->unk_8;
    void* events;
    Unk_Context_f_DllField_00057B9C* context = f_DllField_00001048();
    const Unk_Owner90* owner = f_DllField_000013E0(context);
    events = context->m_level->m_events;
    f32 angle = owner->unk_90;
    void* event = CallEvent(events);
    Unk_Setup_f_DllField_00057B9C setup;
    setup.unk_0 = angle;
    setup.unk_4 = id;
    setup.unk_8 = height;
    setup.unk_C = flag != 0;
    f_DllField_00002DA0(event, &setup);
    f_DllField_00002940(context);
    return 0;
}

