//@flags: O2
//! 0x00322BA0 sub_main_00322BA0
#include "types.h"
#include "Unk_main_vtable_005DC0DC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint * sub_main_00322BA0(Unk_main_vtable_005DC0DC *param_1,uint param_2)
{
    void **ppvVar1;
    undefined4 *puVar2;
    ppvVar1 = (void **)(uint)param_1->m_b7;
    if ((param_1->m_b7 & 1) != 0) {
        if (((param_1->m_b6 & 0x10) == 0) || (param_1->m_b5 != 0)) {
            param_1->vf28();
        }
        puVar2 = (undefined4 *)(param_1->m_14.m_head.m_next);
        ppvVar1 = (void **)&param_1->m_14.m_head.m_next;
        uint h0 = param_2;
        if ((void **)puVar2 != ppvVar1) {
            do {
                {
                    undefined4 * ha = puVar2 + -1;
                    (**(code **)(puVar2[-1] + 0x6c))(ha,h0);
                }
                puVar2 = (undefined4 *)*puVar2;
                ppvVar1 = (void **)&param_1->m_14.m_head.m_next;
            } while ((void **)puVar2 != ppvVar1);
        }
    }
    return (uint *)ppvVar1;
}

