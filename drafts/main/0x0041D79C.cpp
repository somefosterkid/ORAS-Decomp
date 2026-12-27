//@flags: fpreg
//! 0x0041D79C sub_main_0041D79C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0041DA20(u8*, int *, int *);
//! 0x0041D79C sub_main_0041D79C
static __forceinline int * Value1(u8 *param_1_1, uint uvar2_1) { int *r = ( int * ) ( * ( int * ) ( param_1_1 + 8 ) + uvar2_1 * 0x2c ); return r; }
extern "C" void sub_main_0041D79C(u8 *param_1)
{
    int * h3;
    int iVar1;
    uint uVar2;
    int *piVar3;
    uVar2 = 0;
    while (uVar2 < *(byte *)(param_1 + 5)) {
        if (*(char *)(*(int *)(param_1 + 8) + uVar2 * 0x2c + 7) != '\0') {
            piVar3 = Value1(param_1, uVar2);
            {
                u8* a_72 = param_1;
                h3 = piVar3 + 3;
                sub_main_0041DA20(a_72,piVar3,h3);
            }
            if ((iVar1 = piVar3[2]) != 0) {
                if (iVar1 == 1) {
                    s32 h2;
                    int h4 = *piVar3;
                    h2 = *piVar3 + 0xb7;
                    *(byte *)(h4 + 0xb7) = *(byte *)(h2) & 0xfe | 1;
                } else if (iVar1 == 2) {
                    byte h7 = *(byte *)(*piVar3 + 0xb7);
                    {
                        byte *at_1 = (byte *)(*piVar3 + 0xb7);
                        *at_1 = h7 & 0xfe;
                    }
                }
            }
        }
        uVar2 = (s16)(uVar2 + 1) & 0xff;
    }
    return;
}

