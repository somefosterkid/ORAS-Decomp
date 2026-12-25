//@flags: fpreg
//! DllKawaigari:0x0003FD60 sub_DllKawaigari_0003FD60
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "main/Unk_main_FieldHolder.h"
#include "DllKawaigari/sub_DllKawaigari_000005B8.h"

extern "C" bool sub_DllKawaigari_0003FD60(u32 value, Unk_KawaigariMsg *msg)
{
  bool flag;
  Unk_main_FieldHolder *holder;

  holder = sub_DllKawaigari_000005B8();
  flag = msg->m_4 < (*holder->m_1c.m_00)->m_70;
  if (flag) {
    Unk_main_FieldWorld **world = sub_DllKawaigari_000005B8()->m_1c.m_00;
    (*world)->m_70 = 0;
  }
  return flag;
}
