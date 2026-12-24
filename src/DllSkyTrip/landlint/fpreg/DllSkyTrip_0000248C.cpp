//@flags: fpreg
//! DllSkyTrip:0x0000248C sub_DllSkyTrip_0000248C
#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "main/Unk_DemoCameraDesc.h"
#include "main/Unk_main_0037858C.h"
#include "DllSkyTrip/Unk_DllSkyTrip_0000248C.h"
#include "DllSkyTrip/Mtx33fMul.h"


extern "C" void sub_DllSkyTrip_0000248C(Unk_DllSkyTrip_0000248C_Self *self, Unk_main_Heap *heap, void *arg) {
    if (self->m_14 != 0) {
        sub_DllSkyTrip_00000188(0, 0, 0);
        return;
    }
    Unk_DemoCameraDesc desc;
    desc.m_54 = 80.0f;
    desc.m_58 = 80000.0f;
    self->m_14 = new (heap) Unk_main_0037858C();
    self->m_14->SetupDesc(arg, &desc);
    self->m_14->SetRate(0.0f);
    self->m_14->m_ac = 0;
}
