//! 0x003BAB54 sub_main_003BAB54
#include "types.h"
//! 0x003BAB54 sub_main_003BAB54
extern u8 data_0062F728[];
typedef u64 (*Fn64)(u64);
#include "main/Table.h"
extern Fn64 data_005BF6FC[];
#include "main/W.h"
extern "C" void sub_main_003BAB54(int param_1, W *param_2, u32 param_3, int param_4, u64 v)
{
  v = data_005BF6FC[(param_3 ^ data_0062F728[0]) + 6](v);
  param_2->write(&v, 8);
}
