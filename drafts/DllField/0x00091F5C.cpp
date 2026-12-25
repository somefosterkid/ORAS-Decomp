//! DllField:0x00091F5C sub_DllField_00091F5C
#include "types.h"
extern "C" void sub_DllField_00091F5C(f32 *box, const f32 (*m)[4])
{
  f32 hi0 = box[3], hi1 = box[4], hi2 = box[5];
  f32 lo0 = box[0], lo1 = box[1], lo2 = box[2];
  for (int i = 0; i < 3; i++) {
    f32 *o = box + i;
    f32 base = m[i][3];
    o[3] = base;
    o[0] = base;
    f32 a = m[i][0] * lo0;
    f32 b = m[i][0] * hi0;
    if (a < b) { o[0] = base + a; o[3] = base + b; } else { o[0] = base + b; o[3] = base + a; }
    a = m[i][1] * lo1;
    b = m[i][1] * hi1;
    if (a < b) { o[0] += a; o[3] += b; } else { o[0] += b; o[3] += a; }
    a = m[i][2] * lo2;
    b = m[i][2] * hi2;
    if (a < b) { o[0] += a; o[3] += b; } else { o[0] += b; o[3] += a; }
  }
}
