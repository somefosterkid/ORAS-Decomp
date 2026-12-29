//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00361150.cpp
// file: src/main/unsorted/sub_00361150__0x00361150.cpp
// All struct and member names are guesses.
#include "types.h"
#include "main/upstream/sub_00361150_classes.h"

//! 0x00361150 sub_00361150
extern "C" void* sub_0012BCA4(u32 id);
extern "C" void sub_00361208(Unk_003610B0* object);
extern "C" Unk_Heap* sub_001120AC(void* parent, u32, u32, u32, u32);
extern "C" Unk_Item* sub_001235A8(u32 size, Unk_Heap* heap);
extern "C" Unk_Item* sub_00112090(Unk_Item* item, Unk_Heap* heap);
extern "C" void sub_00361150(Unk_003610B0* object, u32 a, u32 b, u32 c, u32 d) {
    void* parentA = sub_0012BCA4(0x16);
    void* parentB = sub_0012BCA4(0x17);
    sub_00361208(object);
    object->m_heap4 = sub_001120AC(parentA, a, b, 0, 0);
    object->m_heap8 = sub_001120AC(parentB, c, d, 0, 0);

    Unk_Item* item = sub_001235A8(0xC, object->m_heap4);
    if (item) {
        item = sub_00112090(item, object->m_heap4);
    }
    object->m_itemC = item;

    item = sub_001235A8(0xC, object->m_heap8);
    if (item) {
        item = sub_00112090(item, object->m_heap8);
    }
    object->m_item10 = item;
    object->m_14 = true;
}

