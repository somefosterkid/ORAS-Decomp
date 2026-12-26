//@flags: O2
//! 0x003B3470 sub_main_003B3470
#include "types.h"
#include "main/sub_main_003B3470.h"
#include "proto/sub_main_00168DCC.h"
#include "main/Unk_main_004949C0.h"
#include "main/sub_main_00168E3C.h"
#include "main/sub_main_0014EA9C.h"

extern "C" void sub_main_003B3470(Unk_main_vtable_005DE8D4_Child *child, Unk_main_vtable_005DE8D4_Record *record)
{
  Unk_main_vtable_005DE8D4_Child *owner = child;   // needed for the match
  s8 flag;
  u8 *next = (u8 *)record + sizeof(Unk_main_vtable_005DE8D4_Record);
  Unk_main_vtable_005DE8D4_Child *owner2 = owner;   // needed for the match
  Unk_main_vtable_005DE8D4_Record *record2 = record;   // needed for the match
  u8 *next2 = next;   // needed for the match
  flag = owner2->m_d;   // needed for the match
  if ((flag != 0) && ((owner2->m_d = 0, sub_main_00168DCC(owner), ((u8)owner2->m_d != 0)) || (owner2->m_c == 0))) {
    sub_00126174(0, 0, 0);
  }
  if (record2 != 0) {
    sub_main_00300CDC(record2, owner2->m_8, 0xE8);
  }
  if (next2 != 0) {
    sub_main_00300CDC(next2, owner2->m_4, 0x1C);
  }
  if (flag != 0) {
    sub_main_00168E3C(owner2);
    owner2->m_d = 1;
    if (owner2->m_c != 0) {
      sub_main_0014EA9C(0, 0, 0);
    }
  }
}
