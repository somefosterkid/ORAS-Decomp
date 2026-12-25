//! DllField:0x0000EC58 sub_DllField_0000EC58
#include "types.h"
#include "DllField/Unk_DllField_0000EDBC.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_00000620.h"
#include "DllField/sub_DllField_000925EC.h"
extern "C" int sub_DllField_0000EC58(Unk_DllField_0000EDBC *param_1,Unk_DllField_0000EDBC_View *param_2,Unk_FieldUnit_0016BD7C *param_3,int param_4)
{
  int iVar1;
  
  iVar1 = sub_DllField_000005B0(param_3);
  if (iVar1 != 0) {
    iVar1 = sub_DllField_000005C0(param_3);
    if (iVar1 == 0xc) {
      iVar1 = sub_DllField_00000620(param_3);
      if (iVar1 == 0) {
      Unk_Key16_0016BD7C cp1;
      Unk_Key16_0016BD7C rv1 = sub_DllField_000005A0(param_3);
      cp1 = rv1;
      { int k0 = 1; int k1 = 0; sub_DllField_000925EC(param_2,&cp1,k0,k1);
       }return 0;
} else {
        if (param_4 != 0) {
          sub_DllField_00000328(0x60030,0,-1, 0);
        }
        Unk_Key16_0016BD7C cp0;
        Unk_Key16_0016BD7C rv0 = sub_DllField_000005A0(param_3);
        cp0 = rv0;
sub_DllField_000925EC(param_2,&cp0,1,1);
        return param_4;
      }
}
    switch (iVar1) {
    case 0xe:
    case 0xf:
    case 0x11:
        {
      Unk_Key16_0016BD7C cp2;
      Unk_Key16_0016BD7C rv2 = sub_DllField_000005A0(param_3);
      cp2 = rv2;
      sub_DllField_000925EC(param_2,&cp2,1,0);
      return 0;
        }
        break;
    }
  }
  Unk_Key16_0016BD7C cp3;
  Unk_Key16_0016BD7C rv3 = sub_DllField_000005A0(param_3);
  cp3 = rv3;
  sub_DllField_000925EC(param_2,&cp3,0,0);
  return 0;
}

