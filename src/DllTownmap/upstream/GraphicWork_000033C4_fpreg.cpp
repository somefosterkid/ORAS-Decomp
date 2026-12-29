//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllTownmap/app/townmap/GraphicWork/GraphicWork_000033C4.cpp
#include "types.h"
#include "DllTownmap/upstream/GraphicWork_000033C4.h"
//! DllTownmap:0x0000C824 _ZThn120_N3app7townmap11GraphicWork7Handle2Ejj
void app::townmap::GraphicWork::Handle2(u32 a1, u32 a2) {
    if (f_DllTownmap_000004A0(m_plate) && unk_9C != 0) {
        unk_9C->Vf3(a1, a2);
    }
}
