//@flags: fpreg
//! DllUSSecretBase:0x000092EC sub_DllUSSecretBase_000092EC
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_000092EC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSSecretBase_000001C8(...);
extern "C" undefined4 sub_DllUSSecretBase_000003E0(...);
extern "C" int sub_DllUSSecretBase_000003E8(...);
extern "C" int sub_DllUSSecretBase_000003F0(...);
extern "C" int sub_DllUSSecretBase_000003F8(...);
extern "C" undefined4 sub_DllUSSecretBase_00000400(...);
extern "C" int sub_DllUSSecretBase_00000408(...);
extern "C" int sub_DllUSSecretBase_00000410(...);
extern "C" int sub_DllUSSecretBase_00000418(...);
extern "C" int sub_DllUSSecretBase_00000420(...);
extern "C" int sub_DllUSSecretBase_00000428(...);
extern "C" int sub_DllUSSecretBase_00000430(...);
extern "C" int sub_DllUSSecretBase_00000438(...);
extern "C" u8 data_DllUSSecretBase_00019C50[];

extern "C" void sub_DllUSSecretBase_000092EC(u8 *param_1) {
    int iVar1;
    undefined4 uVar2;
    int *piVar3;
    {
        int c4_0 = *(int *)(param_1 + 0x80);
        iVar1 = sub_DllUSSecretBase_000001C8(0x4c,*(undefined4 *)(c4_0 + 4));
    }
    if (iVar1 != 0) {
        uVar2 = sub_DllUSSecretBase_000003E0();
    } else {
        uVar2 = 0;
    }
    *(undefined4 *)(param_1 + 0x88) = uVar2;
    iVar1 = sub_DllUSSecretBase_000003E8();
    { int c15_0 = *(int *)(iVar1 + 0x4c); sub_DllUSSecretBase_000003F0 (*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(c15_0 + 0x44)); }
    {
        undefined4 uStack_c0 [10];
        uStack_c0[7] = 8;
        uStack_c0[8] = 8;
        uStack_c0[2] = 0x80;
        uStack_c0[4] = 0;
        uStack_c0[1] = 1;
        uStack_c0[0] = 0;
        uStack_c0[3] = 1;
        uStack_c0[5] = 1;
        uStack_c0[6] = 0xc0;
        undefined4 *uStack_c0_at = uStack_c0;
        sub_DllUSSecretBase_000003F8(((Unk_DllUSSecretBase_000092EC_Self *)param_1)->m_88, -1, 0, ((Unk_DllUSSecretBase_000092EC_Self *)param_1)->m_80, 0, uStack_c0_at);
    }
    iVar1 = sub_DllUSSecretBase_000003E8();
    int iVar1_in = iVar1;
    u8 * param_1_in = param_1;
    uVar2 = sub_DllUSSecretBase_00000400(*(undefined4 *)(*(int *)(iVar1_in + 0x4c) + 0x88), 0);
    int v_88 = *(int *)(param_1_in + 0x88);
    sub_DllUSSecretBase_00000408 (*(undefined4 *)(v_88 + 0x38), *(undefined4 *)(*(int *)(param_1_in + 0x80) + 0xc), *(undefined4 *)(*(int *)(param_1_in + 0x80) + 0x10),uVar2,0xffffffff);
    sub_DllUSSecretBase_00000410 (*(undefined4 *)(param_1_in + 0x88),*(undefined4 *)(param_1_in + 0x80),1,data_DllUSSecretBase_00019C50,0,0);
    sub_DllUSSecretBase_00000418(*(undefined4 *)(param_1_in + 0x88));
    piVar3 = *(int **)(*(int *)(param_1_in + 0x88) + 8);
    (**(code **)(*piVar3 + 0x48))(piVar3);
    undefined4 uStack_98 [16];
    {
        int auStack_58[29];
        sub_DllUSSecretBase_00000420(piVar3,auStack_58);
        auStack_58[16] = 0x3f19999a;
        auStack_58[17] = 0;
        auStack_58[18] = 0;
        uStack_98[0] = 0x3f800000;
        uStack_98[1] = 0;
        uStack_98[2] = 0;
        uStack_98[3] = 0x3f19999a;
        uStack_98[4] = 0;
        uStack_98[5] = 0x3f800000;
        uStack_98[6] = 0;
        uStack_98[7] = 0;
        uStack_98[8] = 0;
        uStack_98[9] = 0;
        uStack_98[10] = 0x3f800000;
        uStack_98[11] = 0;
        uStack_98[12] = 0;
        uStack_98[15] = 0x3f800000;
        uStack_98[13] = 0;
        uStack_98[14] = 0;
        sub_DllUSSecretBase_00000428(auStack_58,uStack_98);
        sub_DllUSSecretBase_00000430(piVar3,auStack_58,1);
    }
    sub_DllUSSecretBase_00000438(piVar3,0);
    return;
}

