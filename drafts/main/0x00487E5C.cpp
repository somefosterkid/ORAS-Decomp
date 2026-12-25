//@flags: fpreg
//! 0x00487E5C sub_main_00487E5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0039349C(u32 param_1, float param_2);
extern "C" void sub_main_00487024(...);
extern "C" float sub_main_004CC584(u8 *param_1);
extern "C" void sub_main_004CCBC8(u8 *, float *, s32, s32, s32, s32, float);
extern "C" void sub_main_004CCC80(u8 *, u8 *, s32, float);
//! 0x00487E5C sub_main_00487E5C
static __forceinline void Put(u8 *o, const float *v) { sub_main_00487024(o, (int)v[0], (int)v[1]); }
extern "C" void sub_main_00487E5C(u8 *param_1)
{
    float fVar2;
    float fVar2_c;
    uint uVar1;
    float fStack_50[16];
    undefined1 auStack_40 [12];
    undefined4 uStack_14;
    
    if (*(char *)(param_1 + 0x20) != '\0') {
        float frame = *(float *)(param_1 + 0x50);
        if (*(char *)(param_1 + 0x4c) == '\x05') {
            sub_main_004CCBC8(param_1 + 0x28,&fStack_50[0],0,0,0,0, frame);
        } else if (*(char *)(param_1 + 0x4c) == '\b') {
            sub_main_004CCC80(param_1 + 0x28,(u8 *)&fStack_50[4],0, frame);
            fStack_50[0] = fStack_50[7];
            fStack_50[1] = fStack_50[11];
            fStack_50[2] = fStack_50[15];
        }
        Put(param_1, fStack_50);
        u8 * param_1_t99 = param_1;
        *(float *)(param_1_t99 + 0x50) = *(float *)(param_1_t99 + 0x50) + *(float *)(param_1_t99 + 0x54);
        if ((fVar2 = sub_main_004CC584(param_1 + 0x28)) < *(float *)(param_1 + 0x50)) {
            fVar2 = sub_main_004CC584(param_1 + 0x28);
            { float *at_1 = (float *)(param_1 + 0x50); *at_1 = fVar2; }
        }
        uVar1 = 0;
        while (uVar1 < *(uint *)(param_1 + 0x1c)) {
            if (*(u8 *)(*(u8 **)(param_1 + 0x18) + uVar1 * 0x11c) != 0) {
                u8 *ent = *(u8 **)(param_1 + 0x18) + uVar1 * 0x11c;
                sub_main_0039349C(*(u32 *)(ent + 0x10), *(float *)(param_1 + 0x50));
            }
            uVar1 = uVar1 + 1;
        }
    }
    return;
}
