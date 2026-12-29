// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0045C050.cpp
#include "types.h"
#include "main/upstream/sub_0045C050.h"

// finds an object by its number and adds it to the system's list. All names are guesses.

extern "C" {
Unk_main_System* sub_0014E380();
void* sub_00151D10(void*, u32);
void sub_0016A3CC(u32*, void*, u8);
u8 sub_004E719C(void*);
}

static void Add(void* object) {
    u32* list = &sub_0014E380()->unk_1C->inner->unk_3F10;
    sub_0016A3CC(list, object, sub_004E719C(object));
}

//! 0x0045C050 sub_0045C050
extern "C" void sub_0045C050(u32 id) {
    void* object = sub_00151D10(sub_0014E380()->unk_38, id);
    if (object != 0) {
        Add(object);
    }
}
