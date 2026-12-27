//! DllTrainerCase:0x00002F00 sub_DllTrainerCase_00002F00
#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_00004698.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTrainerCase_000001E0(...);
extern "C" int sub_DllTrainerCase_000002E8(...);
extern "C" int sub_DllTrainerCase_00000308(...);
extern "C" Unk_DllTrainerCase_Rec7C * sub_DllTrainerCase_00000410(...);
extern "C" int sub_DllTrainerCase_000004A8(...);
extern "C" Unk_DllTrainerCase_Rec78 * sub_DllTrainerCase_00000568(...);
extern "C" int sub_DllTrainerCase_00000570(...);
extern "C" int sub_DllTrainerCase_00000578(...);
extern "C" int sub_DllTrainerCase_00000580(...);
extern "C" int sub_DllTrainerCase_00000588(...);
extern "C" int sub_DllTrainerCase_00000590(...);
extern "C" int sub_DllTrainerCase_00000598(...);
extern "C" int sub_DllTrainerCase_000005A0(...);
extern "C" int sub_DllTrainerCase_000005A8(...);
extern "C" int sub_DllTrainerCase_000005B0(...);
extern "C" int sub_DllTrainerCase_000005B8(...);
extern "C" Unk_DllTrainerCase_Model* sub_DllTrainerCase_000005C0(...);
extern "C" int sub_DllTrainerCase_000005C8(...);
extern "C" void sub_DllTrainerCase_00002054(...);
extern undefined4 data_DllTrainerCase_00000000[];
//! DllTrainerCase:0x00002F00 sub_DllTrainerCase_00002F00
static __forceinline void Piece1(Unk_DllTrainerCase_vtable_00004698 *param_1_c2, undefined4 *auStack_d8, undefined1 auStack_a0) { sub_DllTrainerCase_00000578(param_1_c2->m_78,0x6d,2,param_1_c2->m_74,1,auStack_d8); sub_DllTrainerCase_000002E8(auStack_a0,*(undefined4 *)((int)param_1_c2->m_74 + 4),0x6d,1); sub_DllTrainerCase_00000580 (param_1_c2->m_7c,*(undefined4 *)((int)param_1_c2->m_74 + 0x10),auStack_a0,1,0,0,1); }
static __forceinline void Step1(undefined4 param_2, undefined4 uVar6, undefined4 uVar7, undefined2 &uStack_28, undefined4 uStack_24, int k86, Unk_DllTrainerCase_vtable_00004698 *param_1_c2) {
    undefined4 param_2_c86;
    undefined4 param_2_c10;
    undefined4 *puVar1;
    int iVar2;
    undefined1 uStack_26;
    undefined1 uStack_25;
    undefined4 uStack_20;
    param_2_c86 = param_2;
    undefined4 param_2_t47 = param_2_c86;
    param_2_c10 = param_2_t47;
    iVar2 = sub_DllTrainerCase_000005B8(param_2_c10);
    puVar1 = data_DllTrainerCase_00000000;
    if (iVar2 == 0) {
        uVar6 = data_DllTrainerCase_00000000[1];
        uVar7 = data_DllTrainerCase_00000000[2];
        param_1_c2->m_130.x.m_bits = *data_DllTrainerCase_00000000;
        param_1_c2->m_130.y.m_bits = uVar6;
        param_1_c2->m_130.z.m_bits = uVar7;
        uStack_24 = 5;
        uVar6 = puVar1[4];
        uVar7 = puVar1[5];
        param_1_c2->m_13c.x.m_bits = puVar1[3];
        param_1_c2->m_13c.y.m_bits = uVar6;
        param_1_c2->m_13c.z.m_bits = uVar7;
        uVar7 = puVar1[0xe];
        uVar6 = puVar1[0xd];
        param_1_c2->m_148.x.m_bits = puVar1[0xc];
        param_1_c2->m_148.y.m_bits = uVar6;
        param_1_c2->m_148.z.m_bits = uVar7;
        param_1_c2->m_154.z.m_bits = puVar1[0x11];
        uVar7 = puVar1[0x10];
        uVar6 = puVar1[0xf];
        param_1_c2->m_154.x.m_bits = uVar6;
        undefined4 uVar7_t91 = uVar7;
        param_1_c2->m_154.y.m_bits = uVar7_t91;
    } else {
        uVar6 = data_DllTrainerCase_00000000[7];
        uVar7 = data_DllTrainerCase_00000000[8];
        param_1_c2->m_130.x.m_bits = data_DllTrainerCase_00000000[6];
        param_1_c2->m_130.y.m_bits = uVar6;
        param_1_c2->m_130.z.m_bits = uVar7;
        uVar6 = puVar1[10];
        uVar7 = puVar1[0xb];
        param_1_c2->m_13c.x.m_bits = puVar1[9];
        param_1_c2->m_13c.y.m_bits = uVar6;
        param_1_c2->m_13c.z.m_bits = uVar7;
        uVar6 = puVar1[0x13];
        uVar7 = puVar1[0x14];
        param_1_c2->m_148.x.m_bits = puVar1[0x12];
        param_1_c2->m_148.y.m_bits = uVar6;
        param_1_c2->m_148.z.m_bits = uVar7;
        uVar6 = puVar1[0x15];
        uVar7 = puVar1[0x16];
        param_1_c2->m_154.z.m_bits = puVar1[0x17];
        param_1_c2->m_154.x.m_bits = uVar6;
        param_1_c2->m_154.y.m_bits = uVar7;
    }
    uStack_26 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    undefined2* a_32 = &uStack_28;
    int val = (int)param_1_c2->m_74;
    param_1_c2->m_98 = sub_DllTrainerCase_000005C0 (param_1_c2->m_8c,*(undefined4 *)(val + 0xc), *(undefined4 *)((int)param_1_c2->m_74 + 0x10),a_32);
    uStack_25 = k86;
    param_1_c2->m_9c = k86;
    sub_DllTrainerCase_000005C8(param_1_c2->m_78,param_1_c2->m_74,8);
    return;
}
extern "C" void sub_DllTrainerCase_00002F00(Unk_DllTrainerCase_vtable_00004698 *param_1, undefined4 param_2, undefined4 param_3) {
    undefined4 param_2_c86;
    undefined4 param_2_c10;
    undefined4 *puVar1;
    
    Unk_DllTrainerCase_Rec78 *pUVar3;
    
    
    undefined4 uVar6;
    undefined4 uVar7;
    undefined2 uStack_28;
    undefined1 uStack_26;
    undefined4 uStack_24;
    undefined1 auStack_a0;
    undefined1 uStack_25;
    undefined4 uStack_20;
    int k92 = 0x40;
    int k76 = 0x73;
    Unk_DllTrainerCase_vtable_00004698 *param_1_t93 = param_1;
    int k86 = 1;
    Unk_DllTrainerCase_vtable_00004698*param_1_c2 = param_1_t93;
    undefined4 auStack_d8[9];
    Unk_DllTrainerCase_Rec7C * h2 = (Unk_DllTrainerCase_Rec7C *)0x0;
    undefined4 auStack_b4[5];
    Unk_DllTrainerCase_Rec7C * pUVar4 = h2;
    if (sub_DllTrainerCase_000001E0(0x4c,*(undefined4 *)((int)param_1_c2->m_74 + 4)) != 0) {
        pUVar3 = (Unk_DllTrainerCase_Rec78 *)sub_DllTrainerCase_00000568();
    } else {
        pUVar3 = (Unk_DllTrainerCase_Rec78 *)0x0;
    }
    param_1_c2->m_78 = pUVar3;
    sub_DllTrainerCase_00000570(pUVar3,param_1_c2->m_74,0);
    int iVar2 = sub_DllTrainerCase_000001E0(0x40,*(undefined4 *)((int)param_1_c2->m_74 + 8));
    if (iVar2 != 0) {
        {
            pUVar4 = (Unk_DllTrainerCase_Rec7C *)sub_DllTrainerCase_00000410(iVar2,0,0,0,1,0);
        }
    }
    param_1_c2->m_7c = pUVar4;
    auStack_d8[3] = k92;
    auStack_d8[8] = 8;
    auStack_d8[2] = 0xb8;
    auStack_d8[0] = 0;
    auStack_d8[1] = 0;
    undefined1 auStack_a0_in = auStack_a0;
    auStack_d8[4] = k92;
    auStack_d8[5] = k92;
    auStack_d8[6] = 0xc0;
    auStack_d8[7] = 0x80;
    Unk_DllTrainerCase_vtable_00004698 * h1 = param_1_c2;
    Piece1(h1, auStack_d8, auStack_a0_in);
    
    u32 h3 = (int)param_1_c2->m_74;
    sub_DllTrainerCase_00000588 (*(undefined4 *)((int)param_1_c2->m_74 + 0x38),(s8)*(undefined4 *)((int)param_1_c2->m_74 + 0xc), *(undefined4 *)(h3 + 0x10),(param_1_c2->m_7c),0xffffffff);
    iVar2 = sub_DllTrainerCase_000004A8(param_1_c2->m_78->m_38,((u32) (param_1_c2->m_7c->m_4)),0,0xfffffffe);
    if (iVar2 == 0) {
        sub_DllTrainerCase_00000590(0, 0, 0);
    }
    sub_DllTrainerCase_00000598(iVar2,1);
    sub_DllTrainerCase_00000308(&uStack_28);
    sub_DllTrainerCase_000005A0(param_1_c2->m_78,param_1_c2->m_58,1,param_1_c2->m_74,1,2,1,1);
    sub_DllTrainerCase_000005A8(param_1_c2->m_78);
    sub_DllTrainerCase_00002054(param_1_c2,1);
    auStack_b4[1] = 0;
    auStack_b4[2] = 0;
    auStack_b4[3] = 0;
    auStack_b4[4] = 0;
    auStack_b4[0] = k86;
    auStack_b4[1] = (**(code **)(**(int **)((int)param_1_c2->m_74 + 4) + 0x34))(*(int **)((int)param_1_c2->m_74 + 4));
    int k60 = 0xc;
    auStack_b4[2] = *(undefined4 *)((int)param_1_c2->m_74 + k60);
    auStack_b4[3] = *(undefined4 *)((int)param_1_c2->m_74 + 0x10);
    auStack_b4[4] = param_3;
    iVar2 = sub_DllTrainerCase_000001E0(0x28,*(undefined4 *)((int)param_1_c2->m_74 + 4));
    if (iVar2 != 0) {
        int iVar2_t95 = iVar2;
        uint uVar5 = sub_DllTrainerCase_000005B0 (iVar2_t95,*(undefined4 *)((int)param_1_c2->m_74 + 4),*(undefined4 *)param_1_c2->unk_90, auStack_b4);
    }
    param_1_c2->m_8c = 0;
    Step1(param_2, uVar6, uVar7, uStack_28, uStack_24, k86, param_1_c2);
}

