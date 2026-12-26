//@flags: fpreg
//! DllBattle:0x0007FA48 sub_DllBattle_0007FA48
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattle_000004A0(...);
extern "C" undefined4 sub_DllBattle_00062210(...);
extern "C" Unk_DllBattle_PokeParam * sub_DllBattle_00076BF0(...);
extern "C" uint sub_DllBattle_0007A934(...);
static __forceinline bool Ask1(int iVar5) {
    if (*(ushort *)(iVar5 + 0x19c) == 0) {
        return true;
    }
    return false;
}

//! DllBattle:0x0007FA48 sub_DllBattle_0007FA48
extern "C" undefined4 sub_DllBattle_0007FA48(int param_1,int param_2,int param_3)
{
    u16 sVar1;
    undefined4 uVar2;
    Unk_DllBattle_PokeParam *pUVar3;
    uint uVar4;
    int iVar5;
    uint uVar6;
    uVar2 = sub_DllBattle_00062210(param_1, param_2);
    { Unk_DllBattle_PokeParam * rc = (Unk_DllBattle_PokeParam *)sub_DllBattle_00076BF0(*(undefined4 *)(param_1 + 8),uVar2); pUVar3 = rc; }
    { uint rc = sub_DllBattle_0007A934(pUVar3,0xd); uVar4 = rc; }
    if (uVar4 != 0) {
        uVar4 = (uint)pUVar3->m_152;
        switch (param_2) {
        case 1:
        case 3:
            for (uVar6 = 0; uVar6 < uVar4; uVar6 = uVar6 + 1) {
                if ((uint)pUVar3->m_152 <= (uVar6 & 0xff)) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                { int rc = sub_DllBattle_000004A0 (pUVar3->m_116[uVar6].m_6,0x1c); iVar5 = rc; }
                if (iVar5 == param_3) {
                    return 1;
                }
            }
            break;
        default:
            {
                for (uVar6 = 0; uVar6 < uVar4; uVar6 = uVar6 + 1) {
                    if ((uint)pUVar3->m_152 <= (uVar6 & 0xff)) {
                        sub_DllBattle_000003A8(0, 0, 0);
                    }
                    sVar1 = pUVar3->m_116[uVar6 & 0xff].m_6;
                    u8* p_195 = &pUVar3->m_19;
                    u16 sVar1_in = sVar1;
                    iVar5 = param_1 + (uint)(*p_195) * 8;
                    if ((((((!Ask1(iVar5)) && (*(ushort *)(iVar5 + 0x19c) == sVar1_in)) || ((*(ushort *)(iVar5 + 0x19e) != 0 && (*(ushort *)(iVar5 + 0x19e) == sVar1_in)))) || ((*(ushort *)(iVar5 + 0x1a0) != 0 && (*(ushort *)(iVar5 + 0x1a0) == sVar1_in)))) || ((*(ushort *)(iVar5 + 0x1a2) != 0 && (*(ushort *)(iVar5 + 0x1a2) == sVar1_in)))) && (iVar5 = sub_DllBattle_000004A0(sVar1_in,0x1c), iVar5 == param_3)) {
                        return 1;
                    }
                }
                break;
            }
        }
    }
    return 0;
}

