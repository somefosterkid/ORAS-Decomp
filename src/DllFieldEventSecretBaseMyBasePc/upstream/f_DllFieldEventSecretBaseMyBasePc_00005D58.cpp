// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventSecretBaseMyBasePc/unsorted/f_DllFieldEventSecretBaseMyBasePc_00005D58.cpp
// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_00005D58__DllFieldEventSecretBaseMyBasePc_0x00005D58.cpp
// The classes, their fields and every name here are guesses: only the offsets are the game's.
#include "types.h"
#include "DllFieldEventSecretBaseMyBasePc/upstream/f_DllFieldEventSecretBaseMyBasePc_00005D58_classes.h"

//! DllFieldEventSecretBaseMyBasePc:0x00005D58 f_DllFieldEventSecretBaseMyBasePc_00005D58
extern "C" {
Unk_System* f_DllFieldEventSecretBaseMyBasePc_000005E0();
u32 f_DllFieldEventSecretBaseMyBasePc_000005E8(void*);
Unk_Heap* f_DllFieldEventSecretBaseMyBasePc_00000730(u32);
void* f_DllFieldEventSecretBaseMyBasePc_00000248(u32 size, Unk_Heap* heap);
void f_DllFieldEventSecretBaseMyBasePc_00000740(Unk_Heaps_f_DllFieldEventSecretBaseMyBasePc_00005D58*, Unk_Heap*, Unk_Heap*, void*, void*);
const void* f_DllFieldEventSecretBaseMyBasePc_00000748(u32);
Unk_Camera_f_DllFieldEventSecretBaseMyBasePc_00005D58* f_DllFieldEventSecretBaseMyBasePc_000001F0(void*);
u32 f_DllFieldEventSecretBaseMyBasePc_00000768(void*);
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() {
    return f_DllFieldEventSecretBaseMyBasePc_00000248(size, heap);
}

extern "C" void f_DllFieldEventSecretBaseMyBasePc_00000770(Unk_View*, u32, Unk_Messages*, Unk_Words*);
template <class T>
static void Put(T*& to, T* made) {
    to = made;
}

extern "C" u32 f_DllFieldEventSecretBaseMyBasePc_00005D58(Unk_Proc* self) {
    void* data = f_DllFieldEventSecretBaseMyBasePc_000005E0()->game->save->unk_20400;
    Unk_Base base(data, f_DllFieldEventSecretBaseMyBasePc_000005E8(data), 0);
    self->heap = f_DllFieldEventSecretBaseMyBasePc_00000730(0x1EE);
    self->deviceHeap = f_DllFieldEventSecretBaseMyBasePc_00000730(0x1EF);
    Put(self->allocator, new (self->heap) Unk_Allocator(self->heap));
    Put(self->deviceAllocator, new (self->heap) Unk_Allocator(self->deviceHeap));
    f_DllFieldEventSecretBaseMyBasePc_00000740(&self->heaps, self->heap, self->deviceHeap, self->allocator, self->deviceAllocator);
    Put(self->messages, new (self->heap) Unk_Messages(f_DllFieldEventSecretBaseMyBasePc_00000748(8), 0x35, self->heap, true, 5));
    Put(self->words, new (self->heap) Unk_Words(8, 0x40, self->heap));
    Put(self->text, new (self->heap) Unk_Text(0x40, self->heap));
    Put(self->longText, new (self->heap) Unk_Text(0x100, self->heap));
    Put(self->name, new (self->heap) Unk_Text(0x20, self->heap));
    for (s32 i = 0; i < 0x20; i++) {
        self->names[i] = new (self->heap) Unk_Text(0x20, self->heap);
        self->notes[i] = new (self->heap) Unk_Text(0x80, self->heap);
    }
    Put(self->unk_16C, new (self->heap) Unk_Text(0x10, self->heap));
    Put(self->unk_170, new (self->heap) Unk_Text(0x10, self->heap));
    Put(self->view, new (self->heaps.heap) Unk_View(&self->heaps, f_DllFieldEventSecretBaseMyBasePc_000001F0(self->field)->unk_18, f_DllFieldEventSecretBaseMyBasePc_000001F0(self->field)->unk_AE8));
    f_DllFieldEventSecretBaseMyBasePc_00000770(self->view, f_DllFieldEventSecretBaseMyBasePc_00000768(&base), self->messages, self->words);
    return 1;
}

