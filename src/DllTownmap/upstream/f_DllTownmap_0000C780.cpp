// from lovinitvernon/oras-decomp (CC0), src/DllTownmap/unsorted/f_DllTownmap_0000C780.cpp
// file: src/main/unsorted/_ZThn120_N3app7townmap11GraphicWork8Handle0BEf__DllTownmap_0x0000C780.cpp
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.
#include "types.h"
#include "DllTownmap/upstream/GraphicWork_000033C4.h"

//! DllTownmap:0x0000C780 _ZThn120_N3app7townmap11GraphicWork8Handle0BEf
extern "C" void f_DllTownmap_000001F8(void*, u32);
extern "C" void f_DllTownmap_000002D8(void*, u32, u32);
namespace app {
namespace townmap {
void GraphicWork::Handle0B(f32 scale) {
    if (unk_9C != 0) unk_9C->Vf0(scale);
    f_DllTownmap_000001F8(unk_A0, 0);
    if (unk_E9 != 1) {
        if (scale != 2.0f) {
            f_DllTownmap_000002D8(unk_A0, 0xE, 1);
            f_DllTownmap_000002D8(unk_A0, 0xF, 0);
        } else {
            f_DllTownmap_000002D8(unk_A0, 0xE, 0);
            f_DllTownmap_000002D8(unk_A0, 0xF, 1);
        }
    }
}

}
}
