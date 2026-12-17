//@flags: fpreg
#include "types.h"
#include "main/Unk_main_0035FA34.h"
#include "main/sub_main_004EB7C8.h"

extern "C" u32 sub_main_004EB030(u32 a0, u32 a1);
extern u8 data_0057B454[];

//! 0x0035FA34 sub_main_0035FA34
extern "C" void sub_main_0035FA34(const Unk_main_0035FA34Obj *param_1, u32 p2, u8 *outA, u8 *outB, u8 *outC)
{
  u8 *a = outA;
  u32 param_2 = p2;
  u32 h = param_1->m_34;
  for (u32 i = 0; i < sub_main_004EB030(h, param_2); i++) {
    s32 j = 0;
    do {
      u32 k = 0;
      do {
        if (sub_main_004EB7C8(h, param_2, data_0057B454[k], j != 0, i & 0xff)) {
          *a = (u8)i;
          *outB = data_0057B454[k];
          *outC = j != 0;
          return;
        }
        k++;
      } while (k < 2);
      j++;
    } while (j < 2);
  }
  *a = 0;
  *outB = 0;
  *outC = 0;
}
