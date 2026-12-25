//! DllField:0x000E8E98 _ZThn116_N28Unk_DllField_vtable_00106CE03vf3Ei
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106CE0.h"
#include "DllField/Unk_DllField_Zone7.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000370(...);
extern "C" int sub_DllField_00092888(...);
extern "C" void sub_DllField_00092C34(...);
//! DllField:0x000E8E98 _ZThn116_N28Unk_DllField_vtable_00106CE03vf3Ei
bool Unk_DllField_vtable_00106CE0::vf3(s32 param_2)
{
    uint uVar1;
    int iVar2;
    uint uVar3;
    Unk_main_vtable_005D66D0 *pUVar4;
    bool bVar5;
    undefined1 auStack_28 [20];
    uVar3 = 0;
    do {
        bVar5 = m_78 != '\0';
        uVar1 = 0;
        if (bVar5) {
            uVar1 = (uint)m_79;
        }
        if (!bVar5 || uVar1 == uVar3) {
            pUVar4 = (Unk_main_vtable_005D66D0 *)m_zones[uVar3];
            iVar2 = sub_DllField_00092888(pUVar4,param_2,auStack_28);
            if ((iVar2 != 0) && (sub_DllField_00092C34(pUVar4,0), m_94 != 0)) {
                if ((m_78 == '\0') && (iVar2 = (int)m_zones[uVar3]->m_20, iVar2 != 0)) {
                    int a_32 = iVar2;
                    sub_DllField_00000370(a_32,1);
                }
                (**(code **)(*(int *)m_94 + 8))((int *)m_94,auStack_28);
                return false;
            }
        }
        uVar3 = uVar3 + 1;
        if (3 <= uVar3) {
            return true;
        }
    } while (true);
}

