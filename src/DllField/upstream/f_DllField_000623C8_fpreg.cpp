//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000623C8.cpp
// file: src/main/unsorted/f_DllField_000623C8__DllField_0x000623C8.cpp
// Class names with Unk_ or t_ and all field names are guesses.
#include "types.h"
#include "DllField/upstream/f_DllField_000623C8_classes.h"

//! DllField:0x000623C8 f_DllField_000623C8
extern "C" {
Unk_NestContext* f_DllField_00001048();
bool f_DllField_000035E8(void* a0, u8 a1, Unk_NestInfo* a2);
bool f_DllField_00003400(Unk_Nest* a0);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
bool f_DllField_00003568(Unk_Nest* a0, u8 a1);
bool f_DllField_000035F8(Unk_Nest* a0);
}
extern "C" Unk_Nest f_DllField_000035F0(void* nests, const Unk_NestInfo* info);
static bool IsOpen(u8* nests, u8 kind) {
    Unk_NestInfo info;
    if (!f_DllField_000035E8(nests, kind, &info)) {
        return false;
    }
    Unk_Nest nest = f_DllField_000035F0(nests, &info);
    if (f_DllField_00003400(&nest)) {
        f_DllField_00000330(0, 0, 0);
        return false;
    }
    if (f_DllField_00003568(&nest, 6) || f_DllField_00003568(&nest, 4) || !f_DllField_000035F8(&nest)) {
        return false;
    }
    return true;
}

extern "C" s32 f_DllField_000623C8(void* script, const s32* args) {
    u8 kind = args[1];
    u8* nests = f_DllField_00001048()->unk_C->unk_1C->unk_0->unk_20400;
    return IsOpen(nests, kind);
}

