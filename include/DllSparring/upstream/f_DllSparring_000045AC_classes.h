#ifndef INCLUDE_DLLSPARRING_UPSTREAM_F_DLLSPARRING_000045AC_CLASSES_H
#define INCLUDE_DLLSPARRING_UPSTREAM_F_DLLSPARRING_000045AC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllSparring_000045AC.cpp; names are guesses
#include "types.h"

struct Unk_Heap;
struct Unk_Heaps_f_DllSparring_000045AC { void* vtable; Unk_Heap* heap; Unk_Heap* device; u8 pad_C[0xC]; };
extern "C" {
void f_DllSparring_00000358(Unk_Heaps_f_DllSparring_000045AC*, u32, u32, u32, u32);
Unk_Heap* f_DllSparring_00000360(Unk_Heap* parent, u32 id, u32 size, u32, u32);
void* f_DllSparring_00000180(u32 size, Unk_Heap* heap);
u32 f_DllSparring_00000378(void*, u32);
u32 f_DllSparring_00000380(void*, u32);
u32 f_DllSparring_00000388(void*, u32);
u32 f_DllSparring_00000390(void*, u32);
void f_DllSparring_000001D0(u32, u32, u32);
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* const& heap) throw() { return f_DllSparring_00000180(size, heap); }
struct t_DllSparring_00000368 { t_DllSparring_00000368(Unk_Heap* heap); u32 unk_0[3]; };
struct t_DllSparring_00000370 { t_DllSparring_00000370(Unk_Heap* heap); u8 unk_0[0xD8]; };
struct Unk_Devices {
    void* GetSystem() const { return system; }
    Unk_Devices(Unk_Heap* const& heap) {
        system = new (heap) t_DllSparring_00000370(heap);
        keys = f_DllSparring_00000378(system, 0);
        stick = f_DllSparring_00000380(system, 0);
        pad = f_DllSparring_00000388(system, 0);
        touch = f_DllSparring_00000390(system, 0);
    }
    t_DllSparring_00000370* system; u32 stick; u32 pad; u32 keys; u32 touch;
};
struct Unk_SparGame { void* unk_0; };
struct Unk_Record_f_DllSparring_000045AC { u8 pad_0[0x1C]; u16 id; };
struct Unk_Files { Unk_Files() : record(0), unk_4(0), unk_8(0) {} Unk_Record_f_DllSparring_000045AC* record; u32 unk_4; u32 unk_8; };
extern "C" void f_DllSparring_00008300(Unk_Files*, Unk_Heap*, void*, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
struct t_DllSparring_00008094 {
    t_DllSparring_00008094(Unk_Heaps_f_DllSparring_000045AC* heaps, void* system, bool online, u32 id);
    u8 unk_0[0xB0];
};
struct Unk_Work_f_DllSparring_000045AC { t_DllSparring_00008094* screen; Unk_Devices* devices; void* GetSystem() const { return devices->system; } };
struct Unk_Sparring {
    Unk_SparGame* game; u8 pad_4[0x14]; Unk_Work_f_DllSparring_000045AC* work; u8 pad_1C[0xEC]; Unk_Heaps_f_DllSparring_000045AC heaps; Unk_Heap* heap[2]; Unk_Heap* device[2];
    t_DllSparring_00000368* items[2]; t_DllSparring_00000368* deviceItems[2]; u8 pad_140[0x20]; Unk_Files* files;
};

#endif
