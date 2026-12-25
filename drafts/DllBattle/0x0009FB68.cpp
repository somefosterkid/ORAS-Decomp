//@flags: fpreg
//! DllBattle:0x0009FB68 sub_DllBattle_0009FB68
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000016D8(int, int, int);
extern "C" int sub_DllBattle_00001720(int, int, int, int, int, int, int, int, int, int, int);

struct BattleEntry18 {
  u32 m_00;
  u32 m_04;
  u32 m_08;
  u8 m_0c;
  u8 m_0d;
  u8 m_0e;
  u8 m_0f;
  u8 m_10;
  u8 m_11[3];
  u32 m_14;
};
extern BattleEntry18 data_DllBattle_000DB0B0[3];

//! DllBattle:0x0009FB68 sub_DllBattle_0009FB68
extern "C" void sub_DllBattle_0009FB68(u8 *param_1)
{
    int iVar2;
    uint uVar3 = 0;
    do {
        {
            undefined4 ld0 = *(undefined4 *)(param_1 + 0xc);
            sub_DllBattle_00001720 (*(undefined4 *)(param_1 + 0xe8),ld0,uVar3, *(undefined4 *)(param_1 + 0xe0),data_DllBattle_000DB0B0[uVar3].m_04, data_DllBattle_000DB0B0[uVar3].m_0c,data_DllBattle_000DB0B0[uVar3].m_0d, data_DllBattle_000DB0B0[uVar3].m_0e,data_DllBattle_000DB0B0[uVar3].m_0f, data_DllBattle_000DB0B0[uVar3].m_10,0);
        }
        if (((*(int **)(param_1 + 0x20) == (int *)0x0) || (iVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20)), iVar2 == 0)) || (*(char *)(param_1 + 0x104) != '\0')) {
            sub_DllBattle_000016D8(*(undefined4 *)(param_1 + 0xe8),uVar3,data_DllBattle_000DB0B0[uVar3].m_14);
        }
        uVar3 = uVar3 + 1;
    } while (uVar3 < 3);
    return;
}
