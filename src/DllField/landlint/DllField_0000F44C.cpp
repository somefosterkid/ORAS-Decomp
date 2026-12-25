//! DllField:0x0000F44C sub_DllField_0000F44C
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106CE0.h"
#include "DllField/Unk_DllField_Zone7.h"
#include "Unk_Rec20_DllField_00092888.h"
#include "DllField/sub_DllField_00000370.h"
#include "DllField/sub_DllField_00092888.h"
#include "DllField/sub_DllField_00092C34.h"
extern "C" u32 sub_DllField_0000F44C(Unk_DllField_vtable_00106CE0 *object,u32 value)
{
  u32 value2;
  int value3;
  u32 index;
  Unk_DllField_Zone7 *pUVar4;
  bool flag;
  Unk_WazaOmoidashiList *list;
  Unk_Rec20_DllField_00092888 rec20;
  Unk_DllField_vtable_00106CE0 * object2 = object;  // needed for the match
  
  index = 0;
  do {
    flag = object2->m_78 != 0;
    value2 = 0;
    if (flag) {
      value2 = (u32)object2->m_79;
    }
    if (!flag || value2 == index) {
      u32 index2 = index;  // needed for the match
      pUVar4 = object2->m_zones[index2];
      value3 = sub_DllField_00092888(pUVar4,value,&rec20);
      if ((value3 != 0) && (sub_DllField_00092C34(pUVar4,0), object2->m_94 != 0)) {
        if ((object2->m_78 == 0) &&
           (list = object2->m_zones[index]->m_20, list != 0)) {
          sub_DllField_00000370(list,1);
        }
        object2->m_94->vf2(&rec20);
        return 0;
      }
    }
    index = index + 1;
    if (3 <= index) {
      return 1;
    }
  } while( true );
}

