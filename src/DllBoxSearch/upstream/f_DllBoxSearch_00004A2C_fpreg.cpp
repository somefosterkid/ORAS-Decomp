//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBoxSearch/unsorted/f_DllBoxSearch_00004A2C.cpp
// file: src/main/unsorted/f_DllBoxSearch_00004A2C__DllBoxSearch_0x00004A2C.cpp
// Class names are the game's; every other name is a guess.
#include "types.h"
#include "DllBoxSearch/upstream/f_DllBoxSearch_00004A2C_classes.h"

//! DllBoxSearch:0x00004A2C f_DllBoxSearch_00004A2C
extern "C" void* f_DllBoxSearch_000001D8(u32 size, Unk_Heap* heap);
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() { return f_DllBoxSearch_000001D8(size, heap); }

extern "C" {
extern const u32 data_DllBoxSearch_0000643C[];
extern const u32 data_DllBoxSearch_0000648C[];
extern const u32 data_DllBoxSearch_000064D4[];
extern const u32 data_DllBoxSearch_0000654C[];
void f_DllBoxSearch_00000450(Unk_Layout*, Unk_BoxSystem*, u32, u32);
void f_DllBoxSearch_00000458(Unk_Layout*, Unk_BoxSystem*, u32, u32, u32);
void f_DllBoxSearch_00000460(Unk_Layout*, u32, Unk_BoxSystem*);
void f_DllBoxSearch_00000468(Unk_Layout*, u32, Unk_BoxSystem*);
void f_DllBoxSearch_00000470(Unk_Layout*, u32, const void*, u32, Unk_BoxSystem*, u32);
void f_DllBoxSearch_00000478(Unk_Layout*, u32);
void f_DllBoxSearch_00000480(Unk_Layout*, const void*, u32);
void f_DllBoxSearch_00000488(Unk_Layout*, const void*, u32, u32, u32, u32);
void f_DllBoxSearch_00000490(Unk_Layout*, u32, u32, Unk_BoxSystem*, u32);
const void* f_DllBoxSearch_00000498(u32);
void f_DllBoxSearch_000004A8(Unk_Layout*, u32, const void*, u32);
u32 f_DllBoxSearch_000004B0(Unk_Layout*);
void f_DllBoxSearch_000004C0(t_DllBoxSearch_000004B8*, Unk_Heap*, void*, u32);
u32 f_DllBoxSearch_000004C8(Unk_Layout*, u32);
void f_DllBoxSearch_000004D0(t_DllBoxSearch_000004B8*, u32, u32);
void f_DllBoxSearch_000004D8(t_DllBoxSearch_000004B8*, u32);
void* f_DllBoxSearch_00000208(Unk_Layout*, u32);
void f_DllBoxSearch_00000358(t_DllBoxSearch_000004E0*, u32, u32);
void f_DllBoxSearch_00000328(Unk_Layout*, u32, u32, u32, u32);
void f_DllBoxSearch_000004F0(Unk_Layout*, Unk_BoxSystem*, u32, u32);
}
static app::box_search::TouchBar* MakeBar(Unk_BoxScreen_f_DllBoxSearch_00004A2C* me, Unk_BoxSystem* system) {
    return new (system->heap) app::box_search::TouchBar(system, me->owner, f_DllBoxSearch_000004B0(me->layout), f_DllBoxSearch_00000208(me->layout, 1));
}

extern "C" void f_DllBoxSearch_00004A2C(Unk_BoxScreen_f_DllBoxSearch_00004A2C* me, Unk_BoxSystem* system, u32 kind) {
    me->layout = new (system->heap) Unk_Layout(system);
    f_DllBoxSearch_00000450(me->layout, system, 0x80, 10);
    f_DllBoxSearch_00000458(me->layout, system, 0, 0, 0);
    f_DllBoxSearch_00000460(me->layout, 3, system);
    f_DllBoxSearch_00000468(me->layout, 4, system);
    f_DllBoxSearch_00000470(me->layout, 0, data_DllBoxSearch_0000643C, 4, system, 1);
    f_DllBoxSearch_00000478(me->layout, 0x10000);
    f_DllBoxSearch_00000480(me->layout, data_DllBoxSearch_0000643C, 4);
    f_DllBoxSearch_00000488(me->layout, data_DllBoxSearch_0000648C, 0, 3, 1, 0);
    f_DllBoxSearch_00000490(me->layout, 0x98, 1, system, 8);
    me->text = new (system->heap) t_DllBoxSearch_000004A0(f_DllBoxSearch_00000498(8), 0x77, system->heap, 1, 5);
    me->names = new (system->heap) t_DllBoxSearch_000004A0(f_DllBoxSearch_00000498(8), 0x24, system->heap, 1, 5);
    f_DllBoxSearch_000004A8(me->layout, 1, data_DllBoxSearch_000064D4, 6);
    f_DllBoxSearch_000004A8(me->layout, 2, data_DllBoxSearch_0000654C, 6);
    me->cursor = new (system->heap) t_DllBoxSearch_000004B8(f_DllBoxSearch_000004B0(me->layout));
    f_DllBoxSearch_000004C0(me->cursor, system->heap, system->files, 1);
    f_DllBoxSearch_000004D0(me->cursor, f_DllBoxSearch_000004C8(me->layout, 1), 0);
    f_DllBoxSearch_000004D8(me->cursor, 0);
    me->bar = MakeBar(me, system);
    f_DllBoxSearch_00000358(me->bar, 1, 0);
    f_DllBoxSearch_00000328(me->layout, 0, 0, 1, 1);
    f_DllBoxSearch_00000328(me->layout, 1, 0, 1, 1);
    f_DllBoxSearch_000004F0(me->layout, system, kind, 0x1F);
}

