//! 0x00459790 sub_main_00459790
#include "types.h"
#include <new>
#include "main/Unk_BoxStorage.h"
#include "proto/sub_main_0013FA78.h"
#include "proto/sub_main_003B3BFC.h"
#include "proto/sub_main_004D2B98.h"
#include "RemovedCall.h"
extern "C" void sub_main_00459790(Unk_BoxStorage *self, u32 box, u32 slot, void *heap) {
    Unk_main_vtable_005DE8D4 *reader = new (sub_main_0013FA78(sizeof(Unk_main_vtable_005DE8D4), heap, 1)) Unk_main_vtable_005DE8D4(heap);
    if (box >= 0x1FU || slot >= 0x1EU) {
        sub_removed(0, 0, 0);
    } else {
        sub_main_003B3BFC(reader);
        sub_main_004D2B98(reader, &self->m_boxes[box][slot]);
    }
    delete reader;
}
