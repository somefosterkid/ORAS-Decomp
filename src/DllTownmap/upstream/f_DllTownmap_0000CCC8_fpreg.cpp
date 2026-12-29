//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllTownmap/unsorted/f_DllTownmap_0000CCC8.cpp
// file: src/main/unsorted/_ZThn120_N3app7townmap14TrainerEyeView8Handle0DEjjjj__DllTownmap_0x0000CCC8.cpp
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.
#include "types.h"
#include "DllTownmap/upstream/f_DllTownmap_0000C474_classes.h"

//! DllTownmap:0x0000CCC8 _ZThn120_N3app7townmap14TrainerEyeView8Handle0DEjjjj
extern "C" {
void f_DllTownmap_000002D8(void*, u32, u32);
void f_DllTownmap_00005078(void*, u32);
u32 f_DllTownmap_00000260(void*, u32, u32*);
u32 f_DllTownmap_000001C0(void*, u32, u32*);
void f_DllTownmap_00000210(u32, u32, u32);
}
static bool IsKnown(u16 id, u32 mode, void* data) {
    u32 trainer;
    u32 value;
    if (mode == 3) return false;
    if (!f_DllTownmap_00000260(data, id, &trainer)) return false;
    if (!f_DllTownmap_000001C0(data, trainer, &value)) return false;
    return true;
}

namespace app {
namespace townmap {
void TrainerEyeView::Handle0D(u32, u32, u32, u32 row) {
    Unk_Line* line = &unk_B0[unk_32CA + row];
    f_DllTownmap_00005078(this, row);
    if (unk_84 != 0) {
        u32 id = line->unk_4;
        f_DllTownmap_000002D8(unk_84, 0x24, IsKnown(id, unk_A4, unk_80));
    } else {
        f_DllTownmap_00000210(0, 0, 0);
    }
}

}
}
