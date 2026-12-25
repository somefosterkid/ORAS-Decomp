//! 0x003F0690 sub_main_003F0690
#include <math.h>
#include "types.h"
#include "Unk_ModelNode3AF.h"
#include "main/sub_main_003F0690.h"

extern "C" f32 sub_main_003F0690(const Mtx33f *arg0) {
    union {
        f32 f;
        s32 i;
    } pitch;
    pitch.f = fabsf(arg0->m[1][2]);
    if (pitch.i >= 0x3F7FFF58) {
        return sub_main_002DBEFC(-arg0->m[0][1], arg0->m[0][0]) * 0.024543693f;
    }
    return sub_main_002DBEFC(arg0->m[1][0], arg0->m[1][1]) * 0.024543693f;
}
