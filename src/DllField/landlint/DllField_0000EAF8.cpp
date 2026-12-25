//! DllField:0x0000EAF8 sub_DllField_0000EAF8
#include "types.h"
#include "DllField/Unk_DllField_0000EDBC.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_00000618.h"
#include "DllField/sub_DllField_0009273C.h"
extern "C" int sub_DllField_0000EAF8(Unk_DllField_0000EDBC *object,Unk_DllField_0000EDBC_View *view,Unk_FieldUnit_0016BD7C *unit,int result)
{
  int value;
  
  value = sub_DllField_000005B0(unit);
  if (value != 0) {
    value = sub_DllField_000005C0(unit);
    if (value == 0x16) {
      value = sub_DllField_00000618(unit);
      if (value == 0) {
      Unk_Key16_0016BD7C cp1;
      Unk_Key16_0016BD7C rv1 = sub_DllField_000005A0(unit);
      cp1 = rv1;
      { int k0 = 1;  sub_DllField_0009273C(view,&cp1,k0,0); }  // needed for the match
      return 0;
} else {
        if (result != 0) {
          sub_DllField_00000328(0x60030,0,-1, 0);
        }
        Unk_Key16_0016BD7C cp0;
        Unk_Key16_0016BD7C rv0 = sub_DllField_000005A0(unit);
        cp0 = rv0;
        sub_DllField_0009273C(view,&cp0,1,1);
        return result;
      }
}
    switch (value) {
    case 0x18:
    case 0x19:
        {
      Unk_Key16_0016BD7C cp2;
      Unk_Key16_0016BD7C rv2 = sub_DllField_000005A0(unit);
      cp2 = rv2;
      sub_DllField_0009273C(view,&cp2,1,0);
      return 0;
        }
        break;
    }
  }
  Unk_Key16_0016BD7C cp3;
  Unk_Key16_0016BD7C rv3 = sub_DllField_000005A0(unit);
  cp3 = rv3;
  sub_DllField_0009273C(view,&cp3,0,0);
  return 0;
}

