//! main:0x004EC988 sub_main_004EC988
//@flags: fpreg
#include "types.h"
#include "DllPorocCase/PorocScroll.h"
#include "main/sub_main_004EC88C.h"
#include "main/sub_main_004EC928.h"

extern "C" s16 sub_main_004EC988(u8 *ptr, s32 value, s32 value2, s32 value3, s32 value4) {
  u8 *base = ptr; // needed for the match
  s16 *ptr2;
  s32 value5;
  s16 result = -1;
  if (sub_main_004EC88C(base, value, value3, value4, -1) == 0) {
    s32 value6 = sub_main_004EC928(base, value, value2, &ptr2, &value5);
    if (value6 > 0) {
      s32 size = 6;
      s32 stride = 3;
      s32 n = value6 / size;
      const s16 *top = ptr2; // needed for the match
      for (s32 i = 0; i < n; i++) {
        s16 id = top[i * stride + 0];
        s16 key2 = top[i * stride + 2];
        s16 rhs = top[i * stride + 1];
        if (value3 == rhs && value4 == key2) {
          result = id;
          break;
        }
      }
    }
  }
  return result;
}
