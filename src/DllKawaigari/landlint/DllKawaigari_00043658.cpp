//! DllKawaigari:0x00043658 sub_DllKawaigari_00043658
#include "types.h"
#include "DllKawaigari/KgHost.h"
#include "Vec3.h"

#include "DllKawaigari/sub_DllKawaigari_0001DECC.h"
extern "C" void sub_DllKawaigari_0001DF7C(KgHost *self, int slot, u32 id, u8 on);
extern "C" void sub_DllKawaigari_00043658(KgHost *self)
{
  Vec3 pos;
  
  sub_DllKawaigari_0001DF7C(self,1,2,0);
  sub_DllKawaigari_0001DF7C(self,1,0x33,0);
  sub_DllKawaigari_0001DF7C(self,1,0x10,0);
  sub_DllKawaigari_0001DF7C(self,1,0x34,0);
  sub_DllKawaigari_0001DF7C(self,1,0xe,0);
  sub_DllKawaigari_0001DF7C(self,1,0x38,0);
  pos.Set(0.0, 145.0, 0.0);
  sub_DllKawaigari_0001DECC(self,1,0x12,&pos);
  pos.x = 240.0;
  pos.y = 0.0;
  sub_DllKawaigari_0001DECC(self,1,0x49,&pos);
  sub_DllKawaigari_0001DF7C(self,1,6,1);
  sub_DllKawaigari_0001DF7C(self,1,0x35,1);
  sub_DllKawaigari_0001DF7C(self,1,8,1);
  sub_DllKawaigari_0001DF7C(self,1,0x36,1);
  sub_DllKawaigari_0001DF7C(self,1,4,1);
  sub_DllKawaigari_0001DF7C(self,1,0x37,1);
  return;
}

