//@flags: fpreg
//! DllField:0x0007E308 sub_DllField_0007E308
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00000520(int *, int);
extern "C" int sub_DllField_00000BD0(void);
extern int *data_00142178;
//! DllField:0x0007E308 sub_DllField_0007E308
static __forceinline int Value1(int *pivar3_1) { int r = ( * * ( code * * ) ( * ( int * ) pivar3_1 [ 3 ] + 0x18 ) ) ( ( int * ) pivar3_1 [ 3 ] , pivar3_1 + 7 , pivar3_1 [ 4 ] , pivar3_1 [ 5 ] ); return r; }
extern "C" void sub_DllField_0007E308(u8 *param_1)
{
    u8 *param_1_c2 = param_1;
    
    u8 *param_1_c_s = param_1_c2;
    int iVar1;
    uint uVar2;
    int *piVar3;
    uint uVar4;
    undefined4 uVar5;
    for (uVar4 = 0; uVar4 < *(uint *)(param_1_c2 + 0xdc); uVar4 = uVar4 + 1) {
        piVar3 = (int *)(*(int *)(param_1_c2 + 0xd8) + uVar4 * 0x15c);
        if (*piVar3 != 0) {
            uVar5 = *(undefined4 *)(param_1_c_s + 0xc);
            data_00142178 = piVar3;
            piVar3[2] = piVar3[2] + 1;
            if ((iVar1 = piVar3[1]) == 0) {
                uVar2 = (**(code **)(*(int *)piVar3[3] + 8))((int *)piVar3[3]);
                if (0x13f < uVar2) {
                    sub_DllField_00000420(0, 0, 0);
                }
                if (piVar3[5] == 0 || (iVar1 = sub_DllField_00000BD0(), iVar1 != 0) || *(char *)(piVar3[5] + 0x887) == '\0') {
                    (**(code **)(*(int *)piVar3[3] + 0xc)) ((int *)piVar3[3],piVar3 + 7,piVar3[4],piVar3[5],uVar5,uVar5);
                    piVar3[1] = piVar3[1] + 1;
                }
            } else if (iVar1 == 1) {
                iVar1 = (**(code **)(*(int *)piVar3[3] + 0x10)) ((int *)piVar3[3],piVar3 + 7,piVar3[4],piVar3[5]);
                if (iVar1 != 0) {
                    piVar3[1] = piVar3[1] + 1;
                }
            } else if ((iVar1 == 2) && (*piVar3 != 0)) {
                iVar1 = Value1(piVar3);
                if (iVar1 == 0) {
                    piVar3[1] = 2;
                } else {
                    piVar3[3] = 0;
                    piVar3[1] = 0;
                    piVar3[5] = 0;
                    piVar3[6] = 0;
                    *piVar3 = 0;
                    sub_DllField_00000520(piVar3 + 7,0x140);
                }
            }
            data_00142178 = (int *)0x0;
        }
    }
}
