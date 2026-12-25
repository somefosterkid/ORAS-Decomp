//@flags: fpreg
//! DllField:0x0008109C sub_DllField_0008109C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(u32 size, void* heap);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00002E98(...);
extern "C" undefined4 sub_DllField_0003986C(void);
#include "DllField/FieldPoolState.h"
extern "C" undefined4 sub_DllField_0008109C(FieldPoolState * pool, uint * param_2) {
    FieldPoolState *self = pool;
    int iVar1;
    undefined4 uVar2;
    uint uVar3;
    code *pcVar4;
    uint *puVar5;
    puVar5 = (uint *)&self->m_2e94;
    pcVar4 = (code *)&self->m_2e90;
    code * pcVar4_in = pcVar4;
    for (uVar3 = 0; uVar3 < *puVar5; uVar3 = uVar3 + 1) {
        if (*(int *)(*(int *)pcVar4_in + uVar3 * 4) == 0) {
            if (param_2 != (uint *)0x0) {
                *param_2 = uVar3;
            }
            iVar1 = sub_DllField_000001F8(0x2f0,*(void **)&self->unk_10);
            uVar2 = (iVar1 != 0) ? sub_DllField_0003986C() : 0;
            { undefined4 *at_0 = (undefined4 *)(*(int *)pcVar4_in + uVar3 * 4); *at_0 = uVar2; }
            return uVar2;
        }
    }
    sub_DllField_00000330(0, 0, 0);
    if (param_2 != (uint *)0x0) {
        *param_2 = *puVar5 - 1;
    }
    return *(undefined4 *)(*(int *)pcVar4_in + *puVar5 * 4 + -4);
}

