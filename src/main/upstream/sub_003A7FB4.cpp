// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003A7FB4.cpp
// file: src/main/unsorted/sub_003A7FB4__0x003A7FB4.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"
#include "main/upstream/sub_003A7FB4_classes.h"

//! 0x003A7FB4 sub_003A7FB4
static void SetId(Unk_Node_sub_003A7FB4* node, u16 id) { node->unk_8 = id; }

extern "C" void sub_003A7FB4(Unk_Node_sub_003A7FB4* node) {
    node->unk_0 = 0;
    node->unk_4 = 2;
    SetId(node, 0xFFFF);
    node->unk_C = 0;
}

