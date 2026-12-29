// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004C5420.cpp
// file: src/main/unsorted/sub_004C5420__0x004C5420.cpp
// The same shape as 0x004C52F0 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "main/upstream/sub_004C5420.h"

//! 0x004C5420 sub_004C5420
extern "C" s32 sub_004C5420(Unk_main_List_sub_004C5420* list, u32 key) {
    u32 i = 0;
    while (i < list->count) {
        if (list->items[i]->key == key) {
            return list->items[i]->value;
        }
        i++;
    }
    return 0;
}
