//@flags: fpreg
//! DllSangoZukan:0x00011F98 sub_DllSangoZukan_00011F98
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_000312C8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_DllSangoZukan_vtable_000312C8 *sub_DllSangoZukan_00000210(int, int);
extern "C" void sub_DllSangoZukan_0001279C(int, undefined4 *, int, int);
extern "C" int sub_DllSangoZukan_000128E0(int, undefined4 *);
extern "C" void sub_DllSangoZukan_00012914(...);
extern "C" undefined4 * sub_DllSangoZukan_00028414(...);
//! DllSangoZukan:0x00011F98 sub_DllSangoZukan_00011F98
extern "C" undefined4 sub_DllSangoZukan_00011F98(u8 *param_1,int *param_2)
{
  int* param_2_c64 = param_2;
  u8 *param_1_c = param_1;
  u8 *param_1_c_s = param_1_c;
  int *param_2_c = param_2_c64;
  Unk_DllSangoZukan_vtable_000312C8 *pUVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar5;
  undefined4 buf[7];

  while( true ) {
    for (;;) {
      uint uVar4;
      if (*param_2_c != 0) break;
      buf[0] = *(undefined4 *)(param_1_c + 8);
      buf[1] = *(undefined4 *)(param_1_c_s + 0xc);
      buf[2] = (**(code **)(**(int **)(param_1_c_s + 8) + 0x34))(*(int **)(param_1_c_s + 8));
      buf[3] = 1;
      buf[4] = *(undefined4 *)(*(int *)(param_1_c_s + 0x18) + 0x28);
      pUVar1 = (Unk_DllSangoZukan_vtable_000312C8 *)
               sub_DllSangoZukan_00000210(0x24,*(undefined4 *)(param_1_c_s + 8));
      if (pUVar1 != (Unk_DllSangoZukan_vtable_000312C8 *)0x0) {
        puVar2 = sub_DllSangoZukan_00028414(pUVar1,&buf[0]);
      } else {
        puVar2 = (undefined4 *)0x0;
      }
      *(undefined4 **)(param_1_c_s + 0x610) = puVar2;
      undefined4 t0 = *(undefined4 *)(param_1_c_s + 0x4c);
      undefined4 t1 = *(undefined4 *)(param_1_c_s + 0x50);
      undefined4 t2 = *(undefined4 *)(param_1_c_s + 0x54);
      *(undefined4 *)(param_1_c_s + 0x614) = t0;
      *(undefined4 *)(param_1_c_s + 0x618) = t1;
      *(undefined4 *)(param_1_c_s + 0x61c) = t2;
      buf[0] = t0;
      buf[1] = t1;
      buf[2] = t2;
      buf[3] = 0;
      sub_DllSangoZukan_00012914(*(undefined4 *)(param_1_c_s + 0x610),&buf[0]);
      iVar3 = *(int *)(param_1_c_s + 0x18);
      uVar4 = *(uint *)(iVar3 + 0x4c);
      bVar5 = uVar4 == 1;
      if (bVar5) {
        uVar4 = (uint)*(char *)(iVar3 + 0x55);
      }
      *param_2_c = ((bVar5 && uVar4 == 0) && (*(byte *)(iVar3 + 0x54) != '\0')) ? 1 : 2;
    }
    if (*param_2_c != 1) break;
    undefined4 s0 = *(undefined4 *)(param_1_c_s + 0x614);
    undefined4 s1 = *(undefined4 *)(param_1_c_s + 0x618);
    undefined4 s2 = *(undefined4 *)(param_1_c_s + 0x61c);
    buf[2] = s0;
    buf[3] = s1;
    buf[4] = s2;
    buf[5] = 0;
    if ((iVar3 = sub_DllSangoZukan_000128E0(*(undefined4 *)(param_1_c_s + 0x610),&buf[2])) == 0) {
      return 0;
    }
    *(undefined1 *)(param_1_c_s + 0x620) = 1;
    *(char *)(*(int *)(param_1_c_s + 0x624) + 0xb7) =
         *(char *)(*(int *)(param_1_c_s + 0x624) + 0xb7) & 0xfe | 1;
    buf[0] = 0;
    sub_DllSangoZukan_0001279C
              (*(undefined4 *)(param_1_c_s + 0x610),&buf[2],*(undefined4 *)(param_1_c_s + 0x624),0);
    *(char *)(*(int *)(param_1_c_s + 0x628) + 0xb7) =
         *(char *)(*(int *)(param_1_c_s + 0x628) + 0xb7) & 0xfe | 1;
    buf[0] = 0;
    sub_DllSangoZukan_0001279C
              (*(undefined4 *)(param_1_c_s + 0x610),&buf[2],*(undefined4 *)(param_1_c_s + 0x628),0);
    *param_2_c = 2;
  }
  return 1;
}
