//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllTownmap/unsorted/f_DllTownmap_0000D1EC.cpp
// file: src/main/unsorted/_ZThn144_N3app7townmap11GraphicWork8Handle0AEj__DllTownmap_0x0000D1EC.cpp
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.
#include "types.h"
#include "Vec3.h"
#include "DllTownmap/upstream/GraphicWork_000033C4.h"

//! DllTownmap:0x0000D1EC _ZThn144_N3app7townmap11GraphicWork8Handle0AEj
extern "C" void f_DllTownmap_00000268(Unk_TownPlace* out, void* map, u32 a, u32 number);
extern "C" void f_DllTownmap_00000270(Unk_TownPlate* plate, u32 a, u32 b, const Unk_TownPlace* place);
extern "C" void f_DllTownmap_000076AC(void* self, u32 number);
extern "C" void f_DllTownmap_000075D4(void* self, u32 number);
static inline void PutPlate(Unk_TownPlate* plate, u32 number) {
    Unk_TownPlace place;
    f_DllTownmap_00000268(&place, plate->unk_5C, 0, number);
    f_DllTownmap_00000270(plate, 0, 0x10, &place);
    plate->unk_9C = place.m_position;
    plate->unk_EC = number;
}

namespace app {
namespace townmap {
void GraphicWork::Handle0A(u32 number) {
    PutPlate(m_plate, number);
    if (m_mode == 2 || m_mode == 3) {
        f_DllTownmap_000076AC(this, number);
        f_DllTownmap_000075D4(this, number);
    }
}

}
}
