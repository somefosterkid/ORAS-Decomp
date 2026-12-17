//@flags: fpreg
#include "types.h"
#include "main/sub_main_004EB7C8.h"

extern "C" u32 sub_main_004EB030(u32 a0, u32 a1);
extern u8 data_0057B454[];

//! 0x0035F958 sub_main_0035F958
extern "C" void sub_main_0035F958(u32 p1, u32 p2, u8 *outA, u8 *outB, u8 *outC)
{
  for (u32 i = 0; i < sub_main_004EB030(p2, p1); i++) {
    s32 j = 0;
    do {
      u32 k = 0;
      do {
        if (sub_main_004EB7C8(p2, p1, data_0057B454[k], j != 0, i & 0xff)) {
          *outA = (u8)i;
          *outB = data_0057B454[k];
          *outC = j != 0;
          return;
        }
        k++;
      } while (k < 2);
      j++;
    } while (j < 2);
  }
  *outA = 0;
  *outB = 0;
  *outC = 0;
}
