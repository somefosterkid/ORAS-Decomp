//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSparring/unsorted/f_DllSparring_00007A54.cpp
// file: src/main/unsorted/f_DllSparring_00007A54__DllSparring_0x00007A54.cpp
// All names of this file are guesses.
#include "types.h"
#include "DllSparring/upstream/f_DllSparring_00007A54_classes.h"

//! DllSparring:0x00007A54 f_DllSparring_00007A54
extern "C" void* f_DllSparring_00000180(u32 size, Unk_Heap* heap);
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() { return f_DllSparring_00000180(size, heap); }

extern "C" {
extern const u8 data_DllSparring_00018940[];
extern const u8 data_DllSparring_00018ABC[];
extern const u8 data_DllSparring_000189A4[];
void f_DllSparring_00000518(Unk_Layout*, Unk_System_f_DllSparring_00007A54*, u32, u32);
void f_DllSparring_00000520(Unk_Layout*, Unk_System_f_DllSparring_00007A54*, u32, u32, u32);
void f_DllSparring_00000528(Unk_Layout*, u32, Unk_System_f_DllSparring_00007A54*);
void f_DllSparring_00000530(Unk_Layout*, u32, const void*, u32, Unk_System_f_DllSparring_00007A54*, u32);
void f_DllSparring_00000538(Unk_Layout*, u32);
void f_DllSparring_00000540(Unk_Layout*, const void*, u32);
void f_DllSparring_00000548(Unk_Layout*, u32, Unk_System_f_DllSparring_00007A54*);
void f_DllSparring_00000550(Unk_Layout*, const void*, u32, u32, u32, u32);
void f_DllSparring_00000558(Unk_Layout*, u32, const void*, u32);
void f_DllSparring_00000560(Unk_Layout*, u32, u32, Unk_System_f_DllSparring_00007A54*, u32);
void f_DllSparring_00000230(Unk_Layout*, u32, u32, u32, u32);
void f_DllSparring_000003A0();
u32 f_DllSparring_00000568(Unk_Layout*, u32);
void f_DllSparring_00000578(Unk_Button*, u32, u32);
void f_DllSparring_000002E8(Unk_Layout*, u32, u32, u32);
}
extern "C" void f_DllSparring_00007A54(Unk_Screen_f_DllSparring_00007A54* me, Unk_System_f_DllSparring_00007A54* system, void* touch, u32 shown) {
    me->layout = new (system->heap) Unk_Layout(system);
    f_DllSparring_00000518(me->layout, system, 0x80, 10);
    f_DllSparring_00000520(me->layout, system, 0, 0, 0);
    f_DllSparring_00000528(me->layout, 5, system);
    f_DllSparring_00000530(me->layout, 0, data_DllSparring_00018940, 5, system, 1);
    f_DllSparring_00000538(me->layout, 0x10000);
    f_DllSparring_00000540(me->layout, data_DllSparring_00018940, 5);
    f_DllSparring_00000548(me->layout, 4, system);
    f_DllSparring_00000550(me->layout, data_DllSparring_00018ABC, 0, 4, 0, 0);
    f_DllSparring_00000558(me->layout, 0, data_DllSparring_000189A4, 14);
    f_DllSparring_00000560(me->layout, 0x2C, 1, system, 8);
    for (s32 i = 0; i < 6; i++) {
        f_DllSparring_00000230(me->layout, 0, i + 0x39, 0, 1);
    }
    for (s32 i = 0; i < 10; i++) {
        f_DllSparring_00000230(me->layout, 0, i + 0x3F, 0, 1);
    }
    for (s32 i = 0; i < 0x2F; i++) {
        f_DllSparring_00000230(me->layout, 0, i + 0x49, 0, 1);
    }
    f_DllSparring_00000230(me->layout, 0, 0x1B, 0, 1);
    f_DllSparring_00000230(me->layout, 1, 5, 1, 1);
    f_DllSparring_00000230(me->layout, 0, 9, 0, 1);
    f_DllSparring_00000230(me->layout, 0, 0x20, 1, 1);
    f_DllSparring_00000230(me->layout, 3, 0, 1, 1);
    f_DllSparring_000003A0();
    me->button = new (system->heap) Unk_Button(touch, f_DllSparring_00000568(me->layout, 2), 2, system->heap, 0);
    f_DllSparring_00000578(me->button, 3, 0);
    me->button->AddPane(0x105);
    me->button->AddPane(0x11B);
    me->text = new (system->heap) t_DllSparring_00000580(0x400, system->heap);
    f_DllSparring_000002E8(me->layout, 0, 0xBC, shown);
    f_DllSparring_000002E8(me->layout, 0, 0x42, 0);
    f_DllSparring_000002E8(me->layout, 1, 0x3F, 1);
}

