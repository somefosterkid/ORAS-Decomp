// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00322204.cpp
// file: src/main/unsorted/sub_00322204__0x00322204.cpp
#include "types.h"
#include "main/upstream/sub_00322204_classes.h"

//! 0x00322204 sub_00322204
extern "C" void sub_0017A868(void* list, void* at, void* node);
static void Insert(void* at, void* list, Unk_Item* item) { sub_0017A868(list, at, &item->node); }

extern "C" void sub_00322204(Unk_Pool_sub_00322204* self, Unk_Item* at, Unk_Item* item) {
    Insert(&at->node, &self->list, item);
    item->pool = self;
}

