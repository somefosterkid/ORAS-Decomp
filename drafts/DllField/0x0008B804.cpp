//@flags: fpreg
//! DllField:0x0008B804 sub_DllField_0008B804
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined2 sub_DllField_00000B40(Unk_main_vtable_005DE89C *);
extern "C" char sub_DllField_00001038(Unk_main_vtable_005DE89C *);
extern "C" undefined4 sub_DllField_00002480(Unk_main_vtable_005DE89C *);
extern "C" int sub_DllField_00002488(int, int);
extern "C" ushort sub_DllField_000025F8(int);
extern "C" int sub_DllField_00002D50(Unk_main_vtable_005DE89C *);

struct DoorPokeInfo {
  Unk_main_vtable_005DE89C *pp;
  s16 species;
  u8 kind;
  s32 id;
  u16 slotA;
  u16 slotB;
};

extern "C" char sub_DllField_0008B804(undefined4 param_1,Unk_main_vtable_005DE89C *param_2,Unk_main_vtable_005DE89C *param_3)
{
  DoorPokeInfo r[2];
  int i;
  Unk_main_vtable_005DE89C * param_2_l = param_2;

  r[0].pp = param_2_l;
  r[1].pp = param_3;
  bool kHeld0 = false;
  for (i = kHeld0; i < 2; i++) {
    DoorPokeInfo *e = &r[i];
  DoorPokeInfo *e_s = e;
    undefined4 v = sub_DllField_00002480(e->pp);
    e_s->species = sub_DllField_00000B40(e_s->pp);
    e_s->id = sub_DllField_00002D50(e_s->pp);
    e_s->kind = sub_DllField_00001038(e_s->pp);
      sub_DllField_00002488((u16)e_s->species, v);
    e_s->slotA = sub_DllField_000025F8(0x18);
    e_s->slotB = sub_DllField_000025F8(0x19);
  }

  if (r[0].slotA != 0xf && r[0].slotB != 0xf && r[1].slotA != 0xf && r[1].slotB != 0xf) {
    if (r[0].species == 0x84) {
      if ((u16)r[1].species != 0x84) {
        return (r[0].species != r[1].species) + (r[0].id == r[1].id);
      }
    }
    else if ((r[1].species == 0x84) ||
             ((r[0].kind != r[1].kind && r[0].kind != 2 && r[1].kind != 2) &&
              (r[0].slotA == r[1].slotA || r[0].slotA == r[1].slotB ||
               r[0].slotB == r[1].slotA || r[0].slotB == r[1].slotB))) {
      return (r[0].species != r[1].species) + (r[0].id == r[1].id);
    }
  }
  return '\x03';
}
