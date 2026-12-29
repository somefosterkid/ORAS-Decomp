// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0034BD78.cpp
// file: src/main/unsorted/sub_0034BD78__0x0034BD78.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"
#include "main/upstream/sub_0034BD78_classes.h"

//! 0x0034BD78 sub_0034BD78
static void SetOn(Unk_Item_sub_0034BD78* item, u8 on) { item->on = on; }

extern "C" void sub_0034BD78(Unk_Items* self, u32 id) {
    u32 i = 0;
    while (i < self->count) {
        Unk_Item_sub_0034BD78* item = self->items[i++];
        if (item->id == id) {
            SetOn(item, 1);
        }
    }
}

