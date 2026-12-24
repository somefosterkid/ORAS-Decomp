//@flags: fpreg
//! 0x0045BF10 sub_main_0045BF10
#include "types.h"
#include "main/Unk_main_CueReader.h"
#include "proto/sub_main_0011F560.h"
#include "proto/sub_main_0013FA78.h"

extern "C" s32 sub_main_004D094C(void* reader, void* data);

extern "C" void sub_main_0045BF10(u8* self, void* owner) {
    void* mem = sub_main_0013FA78(0x10, owner, 1);
    Unk_main_CueReader* r = (mem == 0) ? 0 : sub_main_0011F560(mem, owner, 0, 0, 0ULL);
    sub_main_004D094C(r, self + 4);
    if (r != 0) {
        r->Release();
    }
}
