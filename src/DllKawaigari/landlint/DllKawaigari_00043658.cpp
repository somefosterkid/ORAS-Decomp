//! DllKawaigari:0x00043658 sub_DllKawaigari_00043658
#include "types.h"
#include "DllKawaigari/KgHost.h"
#include "DllKawaigari/Unk_DllKawaigari_this_0001DECC.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_DllKawaigari_0001DECC(KgHost *, int param_2, u32 param_3, u32 *param_4);
extern "C" void sub_DllKawaigari_0001DF7C(KgHost *, int param_2, u32 param_3, u8 param_4);
extern "C" void sub_DllKawaigari_00043658(Unk_DllKawaigari_this_0001DECC *param_1)
{
  Vec3 VStack_20;
  
  sub_DllKawaigari_0001DF7C((KgHost *)param_1,1,2,0);
  sub_DllKawaigari_0001DF7C((KgHost *)param_1,1,0x33,0);
  sub_DllKawaigari_0001DF7C((KgHost *)param_1,1,0x10,0);
  sub_DllKawaigari_0001DF7C((KgHost *)param_1,1,0x34,0);
  sub_DllKawaigari_0001DF7C((KgHost *)param_1,1,0xe,0);
  sub_DllKawaigari_0001DF7C((KgHost *)param_1,1,0x38,0);
  VStack_20.Set(0.0, 145.0, 0.0);
  sub_DllKawaigari_0001DECC((KgHost *)param_1,1,0x12,(u32 *)(&VStack_20));
  VStack_20.x = 240.0;
  VStack_20.y = 0.0;
  sub_DllKawaigari_0001DECC((KgHost *)param_1,1,0x49,(u32 *)(&VStack_20));
  sub_DllKawaigari_0001DF7C((KgHost *)param_1,1,6,1);
  sub_DllKawaigari_0001DF7C((KgHost *)param_1,1,0x35,1);
  sub_DllKawaigari_0001DF7C((KgHost *)param_1,1,8,1);
  sub_DllKawaigari_0001DF7C((KgHost *)param_1,1,0x36,1);
  sub_DllKawaigari_0001DF7C((KgHost *)param_1,1,4,1);
  sub_DllKawaigari_0001DF7C((KgHost *)param_1,1,0x37,1);
  return;
}

