//! DllBattle:0x000C04E0 sub_DllBattle_000C04E0
#include "types.h"
#include "DllBattle/Unk_f_DllBattle_0004F734_Arg0.h"
#include "DllBattle/Unk_f_DllBattle_0004F7EC_Arg0.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" u32 sub_DllBattle_0004F734(Unk_f_DllBattle_0004F734_Arg0 *);
extern "C" u32 sub_DllBattle_0004F7EC(Unk_f_DllBattle_0004F7EC_Arg0 *);
extern "C" undefined4 sub_DllBattle_0006B618(int, int);
extern "C" uint sub_DllBattle_00071668(int);
extern "C" uint sub_DllBattle_00077FC4(Unk_main_vtable_005DF560 *, int, int);
//! DllBattle:0x000C04E0 sub_DllBattle_000C04E0
extern "C" void sub_DllBattle_000C04E0(undefined4 param_1,Unk_main_vtable_005DF560 *param_2,uint param_3)
{
    s32 bVar1;
    char cVar2;
    u8 cVar2_c;
    uint uVar3;
    int iVar4;
    uVar3 = sub_DllBattle_00071668(2);
    if (uVar3 != param_3) {
        return;
    }
    bVar1 = sub_DllBattle_0004F7EC((Unk_f_DllBattle_0004F7EC_Arg0 *)param_2);
    switch (bVar1) {
    case 2:
        iVar4 = 0x249;
        break;
    case 3:
        iVar4 = 0x55;
        break;
    default:
        bVar1 = sub_DllBattle_0004F734((Unk_f_DllBattle_0004F734_Arg0 *)param_2);
        switch (bVar1) {
        case 1:
            iVar4 = 0x19e;
            break;
        default:
            iVar4 = 0xa1;
            break;
        case 2:
            iVar4 = 0x198;
            break;
        case 3:
            {
                iVar4 = 0x19c;
                break;
            }
        case 4:
            {
                iVar4 = 0x38;
                break;
            }
        case 5:
              iVar4 = 0x1AA;
            break;
        case 6:
            iVar4 = 0x20c;
            break;
        case 7:
            {
                iVar4 = 0x3a;
                break;
            }
        case 8:
            iVar4 = 0x1b4;
            break;
        case 9:
            iVar4 = 0xf7;
            break;
        case 10:
            iVar4 = 0xe3;
            break;
        case 0xb:
            iVar4 = 0x193;
            break;
        case 0xc:
            iVar4 = 0x1b2;
            break;
        }
        break;
    case 1:
        iVar4 = 0x19c;
        break;
    case 4:
        iVar4 = 0x38;
        break;
    case 5:
        iVar4 = 0x3a;
        break;
    }
    cVar2 = sub_DllBattle_00071668(0xe);
    cVar2_c = cVar2;
    if (cVar2_c == '\n') {
        sub_DllBattle_00077FC4(param_2,param_3,iVar4);
    }
    sub_DllBattle_0006B618(0x12,iVar4);
    u8 cVar2_c_t15 = cVar2_c;
    sub_DllBattle_0006B618(0xd,cVar2_c_t15);
    return;
}

