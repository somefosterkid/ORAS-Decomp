//! DllField:0x0000EC58 sub_DllField_0000EC58
#include "types.h"
#include "DllField/Unk_DllField_0000EDBC.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_00000620.h"
#include "DllField/sub_DllField_000925EC.h"
extern "C" int sub_DllField_0000EC58(Unk_DllField_0000EDBC *object,Unk_DllField_0000EDBC_View *view,Unk_FieldUnit_0016BD7C *unit,int result)
{
  int value;
  
  value = sub_DllField_000005B0(unit);
  if (value != 0) {
    value = sub_DllField_000005C0(unit);
    if (value == 0xc) {
      value = sub_DllField_00000620(unit);
      if (value == 0) {
      Unk_Key16_0016BD7C cp1;
      Unk_Key16_0016BD7C rv1 = sub_DllField_000005A0(unit);
      cp1 = rv1;
      { int k0 = 1;  sub_DllField_000925EC(view,&cp1,k0,0);
       }return 0;
} else {
        if (result != 0) {
          sub_DllField_00000328(0x60030,0,-1, 0);
        }
        Unk_Key16_0016BD7C cp0;
        Unk_Key16_0016BD7C rv0 = sub_DllField_000005A0(unit);
        cp0 = rv0;
sub_DllField_000925EC(view,&cp0,1,1);
        return result;
      }
}
    switch (value) {
    case 0xe:
    case 0xf:
    case 0x11:
        {
      Unk_Key16_0016BD7C cp2;
      Unk_Key16_0016BD7C rv2 = sub_DllField_000005A0(unit);
      cp2 = rv2;
      sub_DllField_000925EC(view,&cp2,1,0);
      return 0;
        }
        break;
    }
  }
  Unk_Key16_0016BD7C cp3;
  Unk_Key16_0016BD7C rv3 = sub_DllField_000005A0(unit);
  cp3 = rv3;
  sub_DllField_000925EC(view,&cp3,0,0);
  return 0;
}

