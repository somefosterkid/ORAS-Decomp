//@flags: fpreg
//! DllBattle:0x00076EF4 sub_DllBattle_00076EF4
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattle_00000438(...);
extern "C" undefined4 sub_DllBattle_00000440(...);
extern "C" uint sub_DllBattle_00076D1C(...);
extern "C" uint sub_DllBattle_00076DB0(...);
extern "C" int sub_DllBattle_00079B78(...);
extern "C" uint sub_DllBattle_0007A934(...);
static inline u16 MoveId(Unk_main_vtable_005DF560 *p, u8 i)
{
  if (i >= p->m_152) sub_DllBattle_000003A8(0, 0, 0);
  return *(u16 *)(p->unk_120 + i * 0xe - 4);
}
static inline bool MoveOn(Unk_main_vtable_005DF560 *p, u8 i)
{
  if (i < p->m_152) return p->unk_120[i * 0xe - 2] != 0;
  sub_DllBattle_000003A8(0, 0, 0);
  return false;
}
extern "C" undefined4 sub_DllBattle_00076EF4(undefined4 param_1,Unk_main_vtable_005DF560 *param_2,Unk_main_vtable_005DF560 *param_3, uint param_4)
{
    Unk_main_vtable_005DF560 *p = param_2;
    if (sub_DllBattle_0007A934(p, 0xd) != 0) {
        uint r = sub_DllBattle_00076DB0(param_3);
        u8 n = param_2->m_152;
        for (uint i = 0; i < n; i++) {
            u16 id = MoveId(param_2, i);
            if (!MoveOn(param_2, i) || sub_DllBattle_00000438(id) == 0) {
                continue;
            }
            if (sub_DllBattle_00079B78(param_1, param_2, id, 0) != 0) {
                continue;
            }
            if (sub_DllBattle_00076D1C(sub_DllBattle_00000440(id), r) >= param_4) {
                return 1;
            }
        }
    }
    return 0;
}
