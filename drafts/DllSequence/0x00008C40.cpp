//@flags: fpreg
//! DllSequence:0x00008C40 sub_DllSequence_00008C40
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllSequence:0x00008C40 sub_DllSequence_00008C40
typedef void (*VSlot)(int *, u32, float);
extern "C" void sub_DllSequence_00008C40(u8 *param_1)
{
    u8 *param_1_c = param_1;
    int *piVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    piVar1 = *(int **)(*(int *)(param_1_c + 0x10) + *(int *)(param_1_c + 0x18) * 0x18 + 8);
    if ((piVar1 != (int *)0x0) && (*(int *)(*(int *)(param_1_c + 0xc) + 0x80) != 0)) {
        {
            const int &jt1 = *(int *)(param_1_c + 0x1c);
            iVar2 = jt1;
        }
        iVar3 = *(int *)(*(int *)(param_1_c + 0xc) + 0x2d8);
        iVar4 = -1;
        const int &jt = iVar3;
        if ((jt < iVar2) || (iVar2 != iVar3)) {
            bool h0 = iVar2 <= iVar3;
            int h2 = iVar2;
            if (h2 <= iVar3) {
                u32 h1 = iVar3 - h2;
                iVar4 = h1;
            }
            VSlot *vt = *(VSlot **)piVar1;
            vt[0x33](piVar1, *(undefined4 *)(param_1_c + 0x34), (float)iVar4);
            if (h0) {
                int iVar2_t88 = h2;
                iVar4 = iVar3 - iVar2_t88;
            }
            (float)(int)(iVar4);
            return;
        }
    }
    return;
}

