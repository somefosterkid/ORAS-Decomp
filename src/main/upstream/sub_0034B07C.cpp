// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0034B07C.cpp
// file: src/main/unsorted/sub_0034B07C__0x0034B07C.cpp
// The same shape as 0x0034AF28 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "main/upstream/sub_0034B07C_classes.h"

//! 0x0034B07C sub_0034B07C
extern "C" void sub_0034BDB4(Unk_Item_sub_0034B07C* item, u32 on, u32 value);
extern "C" void sub_0034B07C(Unk_Items_sub_0034B07C* self, u32 id, u32 value) {
    for (u32 i = 0; i < self->count; i++) {
        Unk_Item_sub_0034B07C* item = self->items[i];
        if (item->id == id) {
            sub_0034BDB4(item, 0, value);
        }
    }
}

