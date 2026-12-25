//@flags: fpreg
//! 0x0046638C sub_main_0046638C
#include "types.h"
#include "main/Unk_main_CueReader.h"
#include "proto/sub_main_0012C3D0.h"
#include "proto/sub_main_0013FA78.h"
#include "proto/sub_main_004D2B98.h"
#include "Unk_PointList35F0C4.h"


extern "C" void sub_main_0046638C(u8* self, void* owner, s32 value) {
    sub_main_003016E0(self + 4, 0x574);
    void* mem = sub_main_0013FA78(0x10, owner, 1);
    Unk_main_CueReader* r = (mem == 0) ? 0 : sub_main_0012C3D0(mem, owner, 0, 0, 0ULL);
    for (u32 i = 0; i < 6; i++) {
        sub_main_004D2B98(r, self + i * 0xE8 + 4);
    }
    if (r != 0) {
        r->Release();
    }
}
