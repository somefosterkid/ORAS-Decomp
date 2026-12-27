//! 0x002F0BB8 sub_main_002F0BB8
#include "types.h"

typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DB58C[];
extern u8 data_005DB8C8[];
extern u8 data_005DC980[];

extern "C" void sub_main_002F0BB8(undefined4 *param_1)
{
    undefined4 *param_1_c = param_1;
    u8 flag = *((u8 *)param_1 + 0x59);
    *param_1_c = ((int)data_005DB58C);
    if (flag == 0 && param_1_c[0x17] != 0) {
        (**(code **)(* ( u8 * * )param_1_c[1] + 0xc))((int *)param_1_c[1], param_1_c[0x17]);
    }
    undefined4 *pr = param_1_c + 0x19;
    undefined4 w1a = pr[1];
    int *piVar2 = (int *)pr[0];
    param_1_c[0x1b] = w1a;
    int *piVar3 = (int *)pr;
    if (piVar2 != (int *)0x0) {
        piVar3 = (int *)pr[1];
    }
    if (piVar2 != (int *)0x0 && piVar3 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
    }
    undefined4 uVar1 = ((undefined4)data_005DC980);
    *param_1_c = ((int)data_005DB8C8);
    param_1_c[0xc] = uVar1;
    pr = param_1_c + 8;
    param_1_c[10] = pr[1];
    piVar2 = (int *)pr[0];
    piVar3 = (int *)pr;
    if (piVar2 != (int *)0x0) {
        piVar3 = (int *)pr[1];
    }
    if (piVar2 != (int *)0x0 && piVar3 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
    }
    pr = param_1_c + 4;
    piVar2 = (int *)pr[0];
    param_1_c[6] = pr[1];
    piVar3 = (int *)pr;
    if (piVar2 != (int *)0x0) {
        piVar3 = (int *)pr[1];
    }
    if (piVar2 == (int *)0x0 || piVar3 == (int *)0x0) {
        return;
    }
    (**(code **)(*piVar2 + 0xc))(piVar2, pr);
}
