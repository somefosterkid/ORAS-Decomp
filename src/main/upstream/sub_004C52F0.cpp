// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004C52F0.cpp
// file: src/main/unsorted/sub_004C52F0__0x004C52F0.cpp
// Type and field names below are guesses.
#include "types.h"
#include "main/upstream/sub_004C52F0.h"

//! 0x004C52F0 sub_004C52F0
extern "C" s32 sub_004C52F0(Unk_main_List_sub_004C52F0* list, u32 key) {
    u32 i = 0;
    while (i < list->count) {
        if (list->items[i]->key == key) {
            return list->items[i]->value;
        }
        i++;
    }
    return 0;
}
