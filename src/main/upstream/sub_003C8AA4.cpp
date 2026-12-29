// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003C8AA4.cpp
// file: src/main/unsorted/sub_003C8AA4__0x003C8AA4.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"
#include "main/upstream/sub_003C8AA4_classes.h"

//! 0x003C8AA4 sub_003C8AA4
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" const Row36 data_00586AE8[];
extern "C" u16 sub_003C8AA4(u32 index) {
    if (index >= 3) {
        sub_0014EA9C(0, 0, 0);
        index = 0;
    }
    return data_00586AE8[index].m_value;
}

