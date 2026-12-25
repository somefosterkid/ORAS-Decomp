//@flags: fpreg
//! 0x00459050 sub_main_00459050
#include "types.h"
#include <new>
#include "main/Unk_BoxStorage.h"
#include "proto/sub_main_004590CC.h"
#include "proto/sub_main_0013FA78.h"

extern "C" s32 sub_main_00459050(Unk_BoxStorage *self, Unk_main_vtable_005DE8D4 *out, u32 box, u32 slot, void *heap) {
    Unk_main_vtable_005DE8D4 *reader = new (sub_main_0013FA78(sizeof(Unk_main_vtable_005DE8D4), heap, 1)) Unk_main_vtable_005DE8D4(heap);
    s32 result = sub_main_004590CC(self, out, box, slot, reader);
    delete reader;
    return result;
}
