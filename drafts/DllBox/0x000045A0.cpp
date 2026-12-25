//@flags: fpreg
//! DllBox:0x000045A0 sub_DllBox_000045A0
#include "types.h"
#include "MathTypes.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBox_00000390(float *, int, int, int);
extern "C" int sub_DllBox_00000398(...);
extern "C" void sub_DllBox_0000F140(float a0, void *a1);
extern "C" void sub_DllBox_0000F1F0(float a0, void *a1, void *a2); // protovar: shared header include/DllBox/sub_DllBox_0000F1F0.h
//! DllBox:0x000045A0 sub_DllBox_000045A0
extern "C" undefined4 sub_DllBox_000045A0(u8 *param_1)
{
    u8 *sbx = param_1 + 4;
    s32 iVar2;
    {
        undefined4 *puVar1;
        iVar2 = **(int **)(param_1 + 0x50);
        if (*(short *)(iVar2 + 0x41a) == 4) {
            const s32 &k = 2;
            sub_DllBox_00000398(*(undefined4 *)(iVar2 + 4),2,*(undefined4 *)(iVar2 + 0x3fc),iVar2 + 0x40c);
            return *(undefined4 *)(sbx + 0x3C);
        }
        {
            Vec3 fStack_20;
            {
                int iVar2_t80 ;
                iVar2_t80 = iVar2;
                int sb0 ;
                sub_DllBox_00000390(&fStack_20.x,*(undefined4 *)(iVar2 + 4),2,*(undefined4 *)((iVar2 ) + 0x3fc));
                sb0 = iVar2_t80 + 0x400;
                fStack_20.x = fStack_20.x + *(float *)(0x0 + sb0);
                fStack_20.y = fStack_20.y + *(float *)(sb0 + 0x4);
                fStack_20.z = fStack_20.z + *(float *)(sb0 + 0x8);
            }
            sub_DllBox_00000398(*(undefined4 *)(iVar2 + 4),2,*(undefined4 *)(iVar2 + 0x3fc),&fStack_20.x);
        }
        *(short *)(iVar2 + 0x41a) = *(short *)(iVar2 + 0x41a) + 1;
        {
            u8 *sb0 = param_1 + 0x4;
            puVar1 = *(undefined4 **)(sb0 + 0x4C);
            if (*(char *)(puVar1 + 0x154) == '\x01') {
                if (*(int *)(*(int *)(sb0 + 0x0) + 0x24) == 3) {
                    sub_DllBox_0000F140(*(float *)(puVar1 + 0x153), (void *)*puVar1);
                } else {
                    sub_DllBox_0000F1F0(*(float *)(puVar1 + 0x153),(Unk_main_vtable_005DF560 *)*puVar1, (Unk_main_vtable_005DE89C *)(puVar1 + 2));
                }
            }
        }
    }
    return 0x53;
}

