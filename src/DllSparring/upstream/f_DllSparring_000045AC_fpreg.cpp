//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSparring/unsorted/f_DllSparring_000045AC.cpp
// file: src/main/unsorted/f_DllSparring_000045AC__DllSparring_0x000045AC.cpp
#include "DllSparring/upstream/f_DllSparring_000045AC_classes.h"

//! DllSparring:0x000045AC f_DllSparring_000045AC
static Unk_Record_f_DllSparring_000045AC* GetRecord(Unk_Files* files) {
    if (files->record == 0) {
        f_DllSparring_000001D0(0, 0, 0);
    }
    return files->record;
}
extern "C" void f_DllSparring_000045AC(Unk_Sparring* me) {
    f_DllSparring_00000358(&me->heaps, 0x124, 0x400000, 0x125, 0x1500000);
    for (s32 i = 0; i < 2; i++) {
        me->heap[i] = f_DllSparring_00000360(me->heaps.heap, i + 0x137, 0x39800, 0, 0);
        me->device[i] = f_DllSparring_00000360(me->heaps.device, i + 0x143, 0x3CCCCC, 0, 0);
        me->items[i] = new (me->heap[i]) t_DllSparring_00000368(me->heap[i]);
        me->deviceItems[i] = new (me->heap[i]) t_DllSparring_00000368(me->device[i]);
    }
    me->work = static_cast<Unk_Work_f_DllSparring_000045AC*>(f_DllSparring_00000180(sizeof(Unk_Work_f_DllSparring_000045AC), me->heaps.heap));
    me->work->devices = new (me->heaps.heap) Unk_Devices(me->heaps.heap);
    me->files = new (me->heaps.heap) Unk_Files;
    f_DllSparring_00008300(me->files, me->heaps.heap, me->game->unk_0, 0x75, 0x76, 0x77, 0x78, 0x79, 0x7A, 0x7B, 0x7C, 0x7D, 0x7E);
    Unk_Record_f_DllSparring_000045AC* record = GetRecord(me->files);
    me->work->screen = new (me->heaps.heap) t_DllSparring_00008094(&me->heaps, me->work->devices->GetSystem(), me->game->unk_0 != 0, record->id);
}
