//@flags: O2
//! 0x004BEB10 sub_main_004BEB10
#include "types.h"
typedef unsigned char byte; typedef unsigned int uint; typedef int code(...);
extern "C" uint sub_main_004C045C(int, int);
extern "C" uint sub_main_004BEB10(u8 *param_1, uint param_2) {
    int *piVar1 = *(int **)(param_1 + 8);
    uint flag = 0;
    if (piVar1 != 0) flag = *(byte *)(piVar1 + 1);
    if (piVar1 != 0 && flag != 0) {
        code **vt = *(code ***)piVar1;
        uint uVar2 = vt[3](piVar1);
        if (uVar2 != 0) return uVar2;
    }
    return sub_main_004C045C(*(int *)(param_1 + 4), param_2);
}
