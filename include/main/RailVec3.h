#ifndef G6_MAIN_RAILVEC3_H
#define G6_MAIN_RAILVEC3_H

#include "types.h"
#include "Vec3.h"

// The vector class of the rail functions in code.bin (0x003C9018 .. 0x003CA104, built with //@flags: fpreg).
// The copy constructor copies member by member, operator- fills a local and returns it, and the dot product takes its
// operands by value. Proof: 0x003C9FC0 loads the same coordinates again for each difference (vmov s8, s5; two vldmia
// of y and z); of about 400 forms only this one gives that code (7 lines off; the constructed value of Vec3Val 27,
// references 29, plain fields 33).
struct RailVec3 : public Vec3 {
    RailVec3() {}
    RailVec3(f32 x_, f32 y_, f32 z_) {
        x = x_;
        y = y_;
        z = z_;
    }
    RailVec3(const RailVec3 &o) {
        x = o.x;
        y = o.y;
        z = o.z;
    }

    RailVec3 operator-(const RailVec3 &o) const {
        RailVec3 r;
        r.x = x - o.x;
        r.y = y - o.y;
        r.z = z - o.z;
        return r;
    }
};

static inline f32 RailVec3Dot(RailVec3 a, RailVec3 b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

#endif
