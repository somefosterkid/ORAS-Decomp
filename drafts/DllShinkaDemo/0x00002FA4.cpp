//@flags: fpreg
//! DllShinkaDemo:0x00002FA4 sub_DllShinkaDemo_00002FA4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllShinkaDemo_00000468(int, int);
extern "C" int sub_DllShinkaDemo_00000488(int, int, int);
extern "C" void sub_DllShinkaDemo_00000490(int, int, int, int);
extern "C" int sub_DllShinkaDemo_00000510(...);
extern "C" undefined4 sub_DllShinkaDemo_00000540(int, int);
extern "C" int sub_DllShinkaDemo_00000548(...);
extern "C" int sub_DllShinkaDemo_00000708(...);
extern "C" int sub_DllShinkaDemo_00000740(int, int, int);
extern "C" int sub_DllShinkaDemo_00000750(int, int, int, int, int);
extern "C" int sub_DllShinkaDemo_000019B0(u8 *);
extern "C" void sub_DllShinkaDemo_00002228(u8 *, int, int);
extern u32 data_00004000[];
extern u32 data_000040B8;
//! DllShinkaDemo:0x00002FA4 sub_DllShinkaDemo_00002FA4
static inline void begin_flash(u8 *p, u8 on, s32 kind) {
  sub_DllShinkaDemo_00002228(p, data_00004000[0x98 / 4], data_00004000[0x9c / 4]);
  *(undefined1 *)(p + 0x28) = on;
  *(undefined4 *)(p + 0x24) = kind;
}

static void sub_DllShinkaDemo_00002FA4_body(u8 *param_1, u8 *param_2, undefined4 param_3, undefined4 param_4, s32 k0) {
    u8 *param_1_c = param_1;
    int k46 = k0;
    undefined2 uVar1;
    int iVar2;
    int iVar3;
    undefined4 uVar4;
    undefined4 uVar5;
    int iVar6;
    switch (*(undefined4 *)(param_1_c + 8)) {
    case 0:
        sub_DllShinkaDemo_00000708 (*(undefined4 *)(**(int **)(param_2 + 8) + 0x18),1,*(undefined2 *)(param_1_c + 0x38));
        begin_flash(param_1_c, 1, 7);
        iVar3 = *(int *)(param_1_c + 8) + 1;
        break;
    case 1:
        uVar1 = *(undefined2 *)(param_1_c + 0x38);
        iVar3 = **(int **)(param_2 + 8);
        sub_DllShinkaDemo_00000488 (*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x70), *(undefined4 *)(iVar3 + 0x78));
        sub_DllShinkaDemo_00000708(*(undefined4 *)(iVar3 + 0x18),0,uVar1);
        sub_DllShinkaDemo_00000750(*(undefined4 *)(iVar3 + 0x18),1,0x1a,5,0);
        sub_DllShinkaDemo_00000750(*(undefined4 *)(iVar3 + 0x18),1,0x18,6,0);
        sub_DllShinkaDemo_00000490(*(undefined4 *)(iVar3 + 0x18),1,0xc, 1);
        sub_DllShinkaDemo_00000490(*(undefined4 *)(iVar3 + 0x18),1,0x12, 1);
        uVar4 = sub_DllShinkaDemo_00000540(*(undefined4 *)(iVar3 + 0x18),1);
        sub_DllShinkaDemo_00000548(*(undefined4 *)(iVar3 + 0x6c),uVar4,data_000040B8);
        sub_DllShinkaDemo_00000468(*(undefined4 *)(iVar3 + 0x6c),1);
        *(undefined4 *)(param_1_c + 0x2c) = 0;
        iVar3 = *(int *)(param_1_c + 8) + 1;
        break;
    case 2:
        if (!((iVar3 = sub_DllShinkaDemo_000019B0(param_1_c)) != 1)) {
            iVar3 = 3;
            break;
        case 3:
            iVar3 = 0;
            iVar6 = **(int **)(param_2 + 8);
            do {
                if ((iVar2 = sub_DllShinkaDemo_00000740(*(undefined4 *)(iVar6 + 0x18),1,iVar3 + 10)) == 0) {
                    return;
                }
                iVar3 = iVar3 + 1;
            } while (iVar3 < 2);
            iVar3 = **(int **)(param_2 + 8);
            sub_DllShinkaDemo_00000490(*(undefined4 *)(iVar3 + 0x18),1,0xc,0);
            sub_DllShinkaDemo_00000490(*(undefined4 *)(iVar3 + 0x18),1,0x12,0);
            sub_DllShinkaDemo_00000468(*(undefined4 *)(iVar3 + 0x6c),0);
            *(undefined4 *)(param_1_c + 8) = k46;
            return;
        case 4:
            if (*(int *)(param_1_c + 0x2c) == 1) {
                uVar5 = data_00004000[0x54 / 4];
                uVar4 = data_00004000[0x50 / 4];
                *(undefined4 *)(param_1_c + 8) = 0;
                {
                    undefined4 *rt_0 = (undefined4 *)(param_1_c + 0x10);
                    rt_0[0] = uVar4;
                    rt_0[1] = uVar5;
                }
                return;
            }
            sub_DllShinkaDemo_00000510 (*(undefined4 *)(**(int **)(param_2 + 8) + 0x18),0,*(undefined4 *)(param_2 + 0x28), param_4);
            sub_DllShinkaDemo_00000708 (*(undefined4 *)(**(int **)(param_2 + 8) + 0x18),1,*(undefined2 *)(param_1_c + 0x38));
            begin_flash(param_1_c, 1, 8);
            iVar3 = 5;
            break;
        case 5:
            uVar5 = data_00004000[0x44 / 4];
            uVar4 = data_00004000[0x40 / 4];
            *(undefined4 *)(param_1_c + 8) = 0;
            *(undefined4 *)(param_1_c + 0x10) = uVar4;
            *(undefined4 *)(param_1_c + 0x14) = uVar5;
            return;
        default:
            return;
        }
        if (iVar3 != 5) {
              *(int *)(param_1_c + 8) = iVar3;
            return;
        }
        iVar3 = **(int **)(param_2 + 8);
        sub_DllShinkaDemo_00000490(*(undefined4 *)(iVar3 + 0x18),1,0xc,0);
        sub_DllShinkaDemo_00000490(*(undefined4 *)(iVar3 + 0x18),1,0x12,0);
        sub_DllShinkaDemo_00000468(*(undefined4 *)(iVar3 + 0x6c),0);
        *(undefined4 *)(param_1_c + 8) = k46;
        return;
    }
    *(int *)(param_1_c + 8) = iVar3;
    return;
}

extern "C" void sub_DllShinkaDemo_00002FA4(u8 *param_1, u8 *param_2, undefined4 param_3, undefined4 param_4) {
    sub_DllShinkaDemo_00002FA4_body(param_1, param_2, param_3, param_4, 4);
}
