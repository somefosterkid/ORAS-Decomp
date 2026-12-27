//@flags: fpregO2
//! DllBattle:0x00089838 sub_DllBattle_00089838
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00001C50(...);
extern "C" int sub_DllBattle_00001C90(...);

// stack frame of the game function, in address order
struct BattleEffectFrame {
  u32 pad;
  u32 zeroed[8];
  int id[2];
  f32 rot[3];
  u8 pos[12];
  u32 last;
};

extern "C" void sub_DllBattle_00089838(undefined4 param_1, u8 *param_2, u8 *param_3)
{
    u8 *param_2_c = param_3;
    u8 *param_3_c = param_3;
    int iVar1;
    int *piVar2;
    int iVar3;
    u8 *iVar4;
    BattleEffectFrame fr;
    u32 * h2 = fr.zeroed;
    int kHeld1 = 1;
    iVar1 = *(int *)(param_3_c + 0xc);
    h2[0] = 0;
    fr.zeroed[1] = 0;
    fr.zeroed[2] = 0;
    fr.zeroed[3] = 0;
    fr.zeroed[4] = 0;
    sub_DllBattle_00000578(param_1,fr.id,kHeld1);
    sub_DllBattle_00001C90(param_1,fr.zeroed,0x10,1);
    sub_DllBattle_00000578(param_1,&fr.last,1);
    sub_DllBattle_00001C50(param_1,fr.pos,1);
    sub_DllBattle_00001C50(param_1,fr.rot,1);
    f32 h1 = 0.017453292;
    iVar4 = param_2_c + iVar1 * 4;
    iVar1 = 0;
    fr.rot[0] = fr.rot[0] * 0.017453292;
    fr.rot[1] = fr.rot[1] * h1;
    fr.rot[2] = fr.rot[2] * h1;
    iVar3 = *(int *)(iVar4 + 0x328);
    if (0 < iVar3) {
        do {
            s32 h0 = iVar1 * 4;
            u8 * h3 = iVar4 + 0x350;
            piVar2 = *(int **)(*(int *)(h3) + h0);
            if (fr.id[0] == -1) {
                (**(code **)(*piVar2 + 0xac))(piVar2,0,0);
            } else if (fr.id[0] == 100) {
                (**(code **)(*piVar2 + 0xac)) (piVar2,*(undefined4 *)(param_2 + *(int *)(param_2 + 0x6d4) * 4 + 0x118), fr.zeroed);
            } else if (fr.id[0] == 0x65) {
                (**(code **)(*piVar2 + 0xac)) (piVar2,*(undefined4 *)(param_2_c + *(int *)(param_2_c + 0x6d8) * 4 + 0x118), fr.zeroed);
            } else {
                (**(code **)(*piVar2 + 0xac)) (piVar2,*(undefined4 *)(*(int *)(param_2_c + fr.id[0] * 4 + 0x350) + iVar1 * 4) ,fr.zeroed);
            }
            (**(code **)(*piVar2 + 0xb4))(piVar2,fr.pos,fr.rot,fr.last);
            iVar1 = iVar1 + 1;
        } while (iVar1 < iVar3);
    }
    return;
}
