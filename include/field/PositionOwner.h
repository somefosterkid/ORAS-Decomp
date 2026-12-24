#ifndef INCLUDE_FIELD_POSITIONOWNER_H
#define INCLUDE_FIELD_POSITIONOWNER_H
#include "types.h"
#include "Vec3.h"
#include "field/Position.h"
namespace field {
// The object the rail classes call through its vtable; the method names are our own.
class PositionOwner {
public:
    virtual void vf0();
    virtual void vf1();
    // slot 2: moves from a place by (dz, dx); the reached place, the hit and the normal come back
    virtual bool Move(RailPlace *from, RailPlace *to, Vec3 *target, f32 dz, f32 dx, Vec3 *hit, Vec3 *normal, s32 flags);
    virtual s32 Trace(RailPlace *to, const PositionRecord *from, s32 kind, f32 a, f32 b, s32 arg, Vec3 *hit, Vec3 *normal,
                      s32 flag, s32 option);
    // slot 4: like Move without an offset
    virtual bool Query(RailPlace *from, s32 flags, RailPlace *to, Vec3 *hit, Vec3 *normal, s32 mode);
};
// the traced place as a caller's local: 8-byte aligned in the game's frame
union PositionTraceResult {
    RailPlace m_place;
    u64 m_align;
};
}
#endif
