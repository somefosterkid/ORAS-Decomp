//@flags: fpreg
//! DllSequence:0x000109C0 sub_DllSequence_000109C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u32 undefined3; 


extern "C" void sub_DllSequence_00000220(u32 a, u32 b, u32 c);
extern "C" int sub_DllSequence_00000A50(...);
extern "C" int sub_DllSequence_00000A58(...);
extern "C" int sub_DllSequence_00000A60(u32 obj, f32 a, f32 b, f32 c);
//! DllSequence:0x000109C0 sub_DllSequence_000109C0
extern "C" void sub_DllSequence_000109C0(u8 *param_1)
{
    int uVar4;
    u8 *param_1_c = param_1;
    if (*(int *)(*(int *)(param_1_c + 0xc) + 0x170) != 0) {
        sub_DllSequence_00000220(0, 0, 0);
    }
    *(u32 *)(*(int *)(param_1_c + 0xc) + 0x170) = *(u32 *)(param_1_c + 0x2c);
    *(u32 *)(*(int *)(param_1_c + 0xc) + 0x174) = *(u32 *)(param_1_c + 0x30);
    uVar4 = *(int *)(*(int *)(param_1_c + 0x10) + *(int *)(param_1_c + 0x18) * 0x18 + 0xc);
    sub_DllSequence_00000A50 (*(u32 *)(*(int *)(param_1_c + 0xc) + 0x170), *(u8 *)(*(int *)(param_1_c + 0xc) + 0x270), ((const int *)(param_1_c + 0x38))[2] - ((const int *)(param_1_c + 0x38))[0] / 2, *(int *)(param_1_c + 0x44) - ((const int *)(param_1_c + 0x38))[1] / 2, ((const int *)(param_1_c + 0x38))[2] + ((const int *)(param_1_c + 0x38))[0] / 2, *(int *)(param_1_c + 0x44) + ((const int *)(param_1_c + 0x38))[1] / 2,0);
    { s32 c10_0 = *(int *)(param_1_c + 0xc); int a_6 = uVar4; sub_DllSequence_00000A58(*(u32 *)(c10_0 + 0x170),a_6); }
    *(u32 *)(*(int *)(param_1_c + 0xc) + 0x178) = *(u32 *)(param_1_c + 0x38);
    {  *(u32 *)((*(int *)(param_1_c + 0xc)) + 0x17c) = *(u32 *)(param_1_c + 0x3c); }
    u8 * param_1_c_t21 = param_1_c;
    { int c13_0 = *(int *)(param_1_c + 0xc); *(u32 *)(c13_0 + 0x180) = 0; }
    *(u32 *)(*(int *)(param_1_c_t21 + 0xc) + 0x184) = 0;
    f32 fa = *(f32 *)(param_1_c + 0x54);
    if (fa != 0.0f) {
        sub_DllSequence_00000A60(*(u32 *)(*(int *)(param_1_c + 0xc) + 0x170), fa, *(f32 *)(param_1_c + 0x58), *(f32 *)(param_1_c + 0x5c));
    }
    if (*(char *)(*(int *)(param_1_c + 0xc) + 0x94) != '\0') {
        *(u8 *)(*(int *)(*(int *)(param_1_c + 0xc) + 0x170) + 0x30) = 0;
    }
    return;
}
