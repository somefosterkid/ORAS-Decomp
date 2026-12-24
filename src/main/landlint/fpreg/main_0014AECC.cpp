//@flags: fpreg
//! 0x0014AECC sub_main_0014AECC
#include "types.h"
#include "InlineCopy.h"
extern const f32 data_005B10E4[10];
extern "C" f32 sub_main_0014AECC(f32 t) {
    f32 lo[5];
    f32 hi[5];
    u32 k = (u32)(t * 4.0f);
    CopyBlockTo<f32, 5>(lo, &data_005B10E4[0]);
    CopyBlockTo<f32, 5>(hi, &data_005B10E4[5]);
    k = (u32)(t * 4.0f);
    return hi[k] + lo[k] * t;
}
