//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllShinkaDemo/unsorted/f_DllShinkaDemo_0000143C.cpp
// file: src/main/unsorted/f_DllShinkaDemo_0000143C__DllShinkaDemo_0x0000143C.cpp
#include "types.h"
#include "DllShinkaDemo/upstream/f_DllShinkaDemo_0000143C_classes.h"

//! DllShinkaDemo:0x0000143C f_DllShinkaDemo_0000143C
extern "C" void* f_DllShinkaDemo_000001D0(u32 size, Unk_Heap* heap);
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() { return f_DllShinkaDemo_000001D0(size, heap); }

extern "C" {
extern const u8 data_DllShinkaDemo_000040D8[];
extern const u8 data_DllShinkaDemo_00004114[];
extern const u8 data_DllShinkaDemo_00004144[];
void f_DllShinkaDemo_000003F0(Unk_Layout*, Unk_Heaps_f_DllShinkaDemo_0000143C*, u32, u32);
void f_DllShinkaDemo_000003F8(Unk_Layout*, Unk_Heaps_f_DllShinkaDemo_0000143C*, u32, u32, u32);
void f_DllShinkaDemo_00000400(Unk_Layout*, u32, Unk_Heaps_f_DllShinkaDemo_0000143C*);
void f_DllShinkaDemo_00000408(Unk_Layout*, u32, Unk_Heaps_f_DllShinkaDemo_0000143C*);
void f_DllShinkaDemo_00000410(Unk_Layout*, u32, const void*, u32, Unk_Heaps_f_DllShinkaDemo_0000143C*, u32);
void f_DllShinkaDemo_00000418(Unk_Layout*, u32);
void f_DllShinkaDemo_00000420(Unk_Layout*, const void*, u32);
void f_DllShinkaDemo_00000428(Unk_Layout*, const void*, u32, u32, u32, u32);
void f_DllShinkaDemo_00000430(Unk_Layout*, u32, const void*, u32);
u32 f_DllShinkaDemo_00000320(Unk_Layout*);
void f_DllShinkaDemo_00000440(t_DllShinkaDemo_00000438*, Unk_Heap*, void*, u32);
u32 f_DllShinkaDemo_00000448(Unk_Layout*, u32);
void f_DllShinkaDemo_00000450(t_DllShinkaDemo_00000438*, u32, u32);
void f_DllShinkaDemo_00000458(t_DllShinkaDemo_00000438*, u32);
void f_DllShinkaDemo_00000460(t_DllShinkaDemo_00000438*, u32);
void f_DllShinkaDemo_00000468(t_DllShinkaDemo_00000438*, u32);
const void* f_DllShinkaDemo_00000470(u32);
void f_DllShinkaDemo_00000488(Unk_Layout*, t_DllShinkaDemo_00000478*, t_DllShinkaDemo_00000480*);
void f_DllShinkaDemo_00000490(Unk_Layout*, u32, u32, u32);
}
extern "C" void f_DllShinkaDemo_0000143C(Unk_DemoScreen* me, Unk_Heaps_f_DllShinkaDemo_0000143C* heaps) {
    me->layout = new (heaps->heap) t_DllShinkaDemo_000003E8(heaps);
    f_DllShinkaDemo_000003F0(me->layout, heaps, 0x80, 10);
    f_DllShinkaDemo_000003F8(me->layout, heaps, 0, 0, 0);
    f_DllShinkaDemo_00000400(me->layout, 2, heaps);
    f_DllShinkaDemo_00000408(me->layout, 3, heaps);
    f_DllShinkaDemo_00000410(me->layout, 0, data_DllShinkaDemo_000040D8, 3, heaps, 1);
    f_DllShinkaDemo_00000418(me->layout, 0x10000);
    f_DllShinkaDemo_00000420(me->layout, data_DllShinkaDemo_000040D8, 3);
    f_DllShinkaDemo_00000428(me->layout, data_DllShinkaDemo_00004114, 0, 2, 1, 0);
    f_DllShinkaDemo_00000430(me->layout, 1, data_DllShinkaDemo_00004144, 6);
    me->cursor = new (me->system->heap) t_DllShinkaDemo_00000438(f_DllShinkaDemo_00000320(me->layout));
    f_DllShinkaDemo_00000440(me->cursor, me->system->heap, me->system->unk_10, 1);
    f_DllShinkaDemo_00000450(me->cursor, f_DllShinkaDemo_00000448(me->layout, 1), 0);
    f_DllShinkaDemo_00000458(me->cursor, 0);
    f_DllShinkaDemo_00000460(me->cursor, 0);
    f_DllShinkaDemo_00000468(me->cursor, 0);
    me->names = new (heaps->heap) t_DllShinkaDemo_00000478(f_DllShinkaDemo_00000470(8), 12, heaps->heap, 1, 5);
    me->text = new (heaps->heap) t_DllShinkaDemo_00000478(f_DllShinkaDemo_00000470(8), 49, heaps->heap, 1, 5);
    me->words = new (heaps->heap) t_DllShinkaDemo_00000480(heaps->heap);
    f_DllShinkaDemo_00000488(me->layout, me->text, me->words);
    f_DllShinkaDemo_00000490(me->layout, 0, 0x20, 0);
    f_DllShinkaDemo_00000490(me->layout, 0, 0x1E, 0);
}

