// from lovinitvernon/oras-decomp (CC0), src/DllConfig/unsorted/f_DllConfig_0000363C.cpp
// file: src/main/unsorted/f_DllConfig_0000363C__DllConfig_0x0000363C.cpp
#include "types.h"
#include "DllConfig/upstream/f_DllConfig_0000363C.h"
// Names of classes, members and helpers are guesses unless the game gives them.

//! DllConfig:0x0000363C f_DllConfig_0000363C
extern "C" const Unk_DllConfig_Callbacks data_DllConfig_00004000;
extern "C" void f_DllConfig_00000560(Unk_DllConfig_Heaps*, u32, u32, u32, u32);
extern "C" u8 f_DllConfig_00000568(u8*);
extern "C" u8 f_DllConfig_00000570(u8*);
extern "C" u8 f_DllConfig_00000578(u8*);
extern "C" u32 f_DllConfig_000001F8(u8*);
extern "C" u8 f_DllConfig_00000520(u8*);
extern "C" u8 f_DllConfig_00000580(u8*);
extern "C" u8 f_DllConfig_00000588(u8*);
extern "C" void f_DllConfig_00002040(Unk_DllConfig_Values* to, const Unk_DllConfig_Values* from);
extern "C" void* f_DllConfig_000002A0(u32 size, void* heap);
extern "C" void* f_DllConfig_00002A54(void* memory, Unk_DllConfig_Heaps* heaps, void*, u8* save, u8*);
extern "C" Unk_DllConfig_ConfigUpper* f_DllConfig_0000140C(void* memory, void* system);
extern "C" void* f_DllConfig_00002DD0(void* memory, void* system);
static inline void Listen(Unk_DllConfig_ConfigProc* me, Unk_DllConfig_Callback a, bool step) {
    me->callback = a;
    me->step = step;
}
extern "C" u32 f_DllConfig_0000363C(Unk_DllConfig_ConfigProc* me) {
    f_DllConfig_00000560(&me->heaps, 0x81, 0x400000, 0x82, 0x1000000);
    u8* settings = me->save->data->m_14F68;
    me->old.textSpeed = f_DllConfig_00000568(settings);
    me->old.effects = f_DllConfig_00000570(settings);
    me->old.rule = f_DllConfig_00000578(settings);
    if (f_DllConfig_000001F8(settings)) {
        me->old.language = f_DllConfig_00000520(settings);
    }
    me->old.keys = f_DllConfig_00000580(settings);
    u8 box = f_DllConfig_00000588(settings);
    Unk_DllConfig_Values* now = &me->now;  // needed for the match
    me->old.box = box;
    f_DllConfig_00002040(now, &me->old);
    u8* values = me->save->data->m_14F68;
    void* memory = f_DllConfig_000002A0(0x28, me->heaps.heap);
    me->system = memory ? f_DllConfig_00002A54(memory, &me->heaps, me->unk_44, values, &me->unk_4C) : 0;
    memory = f_DllConfig_000002A0(0x30, me->heaps.heap);
    me->upper = memory ? f_DllConfig_0000140C(memory, me->system) : 0;
    memory = f_DllConfig_000002A0(0x3C, me->heaps.heap);
    me->lower = memory ? f_DllConfig_00002DD0(memory, me->system) : 0;
    me->upper->Listen(data_DllConfig_00004000.chosen, 0);
    Listen(me, data_DllConfig_00004000.closed, 0);
    return 1;
}
