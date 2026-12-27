//@flags: fpreg
//! DllField:0x0008B804 sub_DllField_0008B804
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" s8 sub_DllField_00000B40(Unk_main_vtable_005DE89C *);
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
    bool kHeld0;
    DoorPokeInfo r[2];
    kHeld0 = false;
    int i;
    r[0].pp = param_2;
    r[1].pp = param_3;
    i = kHeld0;
    if (i < 2) {
        do {
            int h4 = i;
            DoorPokeInfo *e = &r[h4];
            undefined4 v = sub_DllField_00002480(e->pp);
            e->species = sub_DllField_00000B40(e->pp);
            e->id = sub_DllField_00002D50(e->pp);
            DoorPokeInfo * h8 = e;
            h8->kind = sub_DllField_00001038(h8->pp);
            sub_DllField_00002488((u16)e->species, v);
            ushort h9 = sub_DllField_000025F8(0x18);
            e->slotA = h9;
            e->slotB = sub_DllField_000025F8(0x19);
            i++;
        } while (i < 2);
    }
    u16 h6 = r[0].slotA;
    if (h6 == 0xf || r[0].slotB == 0xf || r[1].slotA == 0xf || r[1].slotB == 0xf) {
    } else if (r[0].species == 0x84) {
        s32 h2 = (u16)r[1].species;
        if ((u16)h2 != 0x84) {
            s32 h3 = r[1].species;
            return (r[0].species != (u8)h3) + (r[0].id == r[1].id);
        }
    } else if (((u16)r[1].species == 0x84) || ((r[0].kind != r[1].kind && r[0].kind != 2 && r[1].kind != 2) && (h6 == r[1].slotA || h6 == r[1].slotB || r[1].slotA == r[0].slotB || r[1].slotB == r[0].slotB))) {
        return (r[0].species != (u16)r[1].species) + (r[0].id == r[1].id);
    }
    return '\x03';
}
