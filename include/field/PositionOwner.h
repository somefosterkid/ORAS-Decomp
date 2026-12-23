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
    virtual void vf2();
    virtual s32 Trace(RailPlace *to, const PositionRecord *from, s32 kind, f32 a, f32 b, s32 arg, Vec3 *hit, Vec3 *normal,
                      s32 flag, s32 option);
};
// the traced place as a caller's local: 8-byte aligned in the game's frame
union PositionTraceResult {
    RailPlace m_place;
    u64 m_align;
};
}
#endif
