#ifndef DLLFIELD_POSITIONREQUEST_H
#define DLLFIELD_POSITIONREQUEST_H
#include "types.h"
#include "field/Position.h"

namespace field {

// What the rail path calls through PositionContext::m_0 (slot numbers from the game; method names: ours).
class PositionOwner {
public:
    virtual void vf0();
    virtual void vf1();
    // slot 2: moves from a place by (dz, dx); the reached place, the hit and the normal come back
    virtual bool Trace(RailPlace *from, RailPlace *to, Vec3 *target, f32 dz, f32 dx, Vec3 *hit, Vec3 *normal, s32 flags);
    virtual void vf3();
    // slot 4: like Trace without an offset
    virtual bool Query(RailPlace *from, s32 flags, RailPlace *to, Vec3 *hit, Vec3 *normal, s32 mode);
};

}

// the caller's request: the owner pair, the position record, and the byte that reports a failed query
struct PositionRequest {
    field::PositionContext m_context;
    field::PositionRecord m_record;     // +0x8
    bool m_failed;                      // +0x34
};

extern "C" void sub_DllField_00078024(field::PositionVector *position, field::PositionRecord *record);
extern "C" void sub_DllField_00078044(field::PositionRail *position, field::PositionRecord *record);

#endif
