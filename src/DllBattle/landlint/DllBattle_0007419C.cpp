//! DllBattle:0x0007419C sub_DllBattle_0007419C
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_0000C260_C8_C8_19C.h"
#include "DllBattle/Unk_DllBattle_struct_0000C260_C8_C8_19C_0_0.h"
#include "DllBattle/Unk_DllBattle_struct_0000C260_C8_C8_19C_0.h"

extern "C" s32 sub_DllBattle_00001A20(s32);

extern "C" s32 sub_DllBattle_0007419C(Unk_DllBattle_struct_0000C260_C8_C8_19C *arg0, u32 arg1) {
    Unk_DllBattle_struct_0000C260_C8_C8_19C *arg0_c = arg0;
    u8 temp_r0;

    arg0_c->m_31 = 8;
    sub_DllBattle_00001A20(arg0_c->m_0->m_128);
    switch (arg1) {
    case 0:
      temp_r0 = arg0_c->m_30;
      if (temp_r0 == 0 || temp_r0 == 8) break;
      return 6;
    case 5:
      if (arg0_c->m_24 == 7) {
        if (arg0_c->m_0->m_0->m_fc(arg0_c->m_0) != 0) {
          {
              s8 *at_1 = (s8 *)(&arg0_c->m_31);
              *at_1 = 0;
          }
          sub_DllBattle_00001A20(arg0_c->m_0->m_128);
          return 7;
        }
      }
      return 6;
    case 6:
      if (arg0_c->m_24 != 8) break;
      if (arg0_c->m_0->m_0->m_fc(arg0_c->m_0) == 0) break;
      {
          s8 *at_1 = (s8 *)(&arg0_c->m_31);
          *at_1 = 2;
      }
      sub_DllBattle_00001A20(arg0_c->m_0->m_128);
      return 8;
    case 2:
    case 3:
    case 4:
    case 7:
      return 6;
    case 1:
    default:
      break;
    }
    return 0;
}
