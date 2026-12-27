//@flags: fpreg
//! 0x003C9FC0 sub_main_003C9FC0
#include "types.h"
#include "main/RailVec3.h"

// Where the foot of point lies between from and to (0..1); 0 is returned when it is outside.
//! 0x003C9FC0 sub_main_003C9FC0
extern "C" s32 sub_main_003C9FC0(const RailVec3 *from, const RailVec3 *to, const RailVec3 *point, f32 *t) {
    RailVec3 dir ;
    const RailVec3* from2 = from;  // needed for the match
    dir = *to - *from2;
    f32 before = RailVec3Dot(dir, *point - *from2);
    if (before < 0.0f) {
        return 0;
    }
    f32 after = RailVec3Dot(dir, *to - *point);
    if (after < 0.0f) {
        return 0;
    }
    *t = before / (before + after);
    return 1;
}
