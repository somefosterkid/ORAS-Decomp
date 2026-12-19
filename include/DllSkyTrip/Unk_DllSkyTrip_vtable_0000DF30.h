// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSKYTRIP_VTABLE_0000DF30_H
#define INCLUDE_UNK_DLLSKYTRIP_VTABLE_0000DF30_H
#include "Vec3.h"

#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DF10.h"


// module DllSkyTrip; vtable of 6 slots
// RTTI: ...::BMLegendPoint
//   base ...::BuildModel at +0x0 (Unk_DllSkyTrip_vtable_0000DF10)
class Unk_DllSkyTrip_vtable_0000DF30 : public Unk_DllSkyTrip_vtable_0000DF10 {
public:
    virtual ~Unk_DllSkyTrip_vtable_0000DF30();  // slots 0,1
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_1C[0x28];
    Vec3 m_44;  // fieldinfer: +0x44, 1 fn (asm, moved as one)
};

// 32-bit layout: at least 0x50 bytes (highest member seen); allocation sites disagree or are absent
#endif
