// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003B2AB8.cpp
#include "types.h"
#include "main/upstream/sub_003B2AB8.h"

extern "C" {
void* sub_001F6628(void*);
void sub_003B2ADC(void*, void*);
}
//! 0x003B2AB8 sub_003B2AB8
extern "C" void sub_003B2AB8(Unk_main_Object_sub_003B2AB8* object, void* source) {
    sub_003B2ADC(object->unk_C, sub_001F6628(source));
}
