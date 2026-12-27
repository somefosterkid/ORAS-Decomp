//! 0x003DA4A4 sub_main_003DA4A4
#include "types.h"
#include "main/Unk_sub_main_003DA4A4.h"
#include "Unk_ActorState.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001129FC(int param_1,s16 param_2);
extern "C" undefined8 sub_main_0011FB38(...);
extern "C" int sub_main_001235A8(...);
extern "C" undefined8 sub_main_0012BCA4(...);
extern "C" int sub_main_0012FE90(...);
extern "C" int sub_main_00153310(...);
extern "C" int sub_main_00168F1C(...);
extern "C" ulonglong sub_main_0016A720(int param_1,uint param_2);
extern "C" void sub_main_0019C478(...);
extern "C" uint sub_main_0019C480(...);
extern "C" void sub_main_001D6CD8(...);
extern "C" int sub_main_001E0A44(...);
extern "C" undefined4 sub_main_003B6754(int param_1,undefined4 param_2);
extern "C" undefined4 sub_main_003C79E0(int param_1);
extern "C" void sub_main_003DAF38(...);
extern "C" undefined1 * sub_main_003EAED0(...);
extern "C" undefined4 sub_main_004034F4(uint param_1);
extern "C" void sub_main_0045EAD4(u16 param_1,uint param_2);
extern "C" undefined1 * sub_main_0048AC40(...);
extern "C" undefined4 sub_main_004D38E0(...);
extern undefined4 data_003DA880;
extern u8 data_0058742E[];
//! 0x003DA4A4 sub_main_003DA4A4
extern "C" void sub_main_003DA4A4(u8 *param_1,int param_2,u8 *param_3,uint param_4,u8 *param_5) {
    Unk_003DA4A4_Self *param_1_tt = (Unk_003DA4A4_Self *)param_1;
    Unk_003DA4A4_Self *param_1_t;
    undefined4 uVar6_t3;
    u8*param_5_c2;
    int k34;
    u8*param_5_c;
    u8*param_3_c45;
    u8*param_3_c72;
    byte bVar1;
    byte bVar2;
    undefined8 uVar13;
    undefined4 uStack_3c;
    uint uStack_28;
    int *piVar10;
    uint uStack_44;
    undefined4 uStack_40;
    undefined4 uVar11;
    undefined4 uVar6;
    int iVar4;
    uint uVar7;
    undefined4 a_96;
    uint uVar8;
    undefined4 afret0;
    undefined4*p_data_003DA8801;
    u8 cVar3;
    int iVar5;
    char *pcVar9;
    u8 *iStack_34;
    u8 *iStack_2c;
    int iVar4_in;
    byte bVar1_t36;
    undefined4 a_39;
    undefined4 afret1;
    param_1_t = (Unk_003DA4A4_Self *)param_1;
    param_5_c2 = param_5;
    k34 = 4;
    param_5_c = param_5_c2;
    param_3_c45 = param_3;
    param_3_c72 = param_3_c45;
    undefined4 uStack_48[3];
    uStack_3c = sub_main_0012BCA4(8);
    uStack_28 = param_4;
    bVar1 = *(byte *)(param_3_c72 + 0x88);
    piVar10 = *(int **)(param_2 + 0x1c);
    uStack_44 = (uint)*(byte *)(param_3 + 0x89);
    if (((bool) ((param_4 & 0x100) != 0))) {
        *(undefined4 *)(param_1 + 0x284) = *(undefined4 *)(param_3_c72 + 0x7c);
    }
    uStack_48[0] = (uint)bVar1;
    uStack_40 = 0;
    sub_main_003EAED0(param_1 + 0x248,param_2,param_1 + 0x28c,*(undefined4 *)(param_1 + 0x284),bVar1);
    uVar11 = 0;
    uVar6 = 0;
    iVar4 = sub_main_001235A8(0x1c,uStack_3c);
    if (iVar4 != 0) {
        int arg1_0 = iVar4;
        uVar6 = sub_main_001129FC(arg1_0,(s8)uStack_3c);
    }
    *(undefined4 *)(param_1 + 0x270) = uVar6;
    if (!(!param_5_c)) {
        bVar2 = *(byte *)(param_5_c + 0x18);
        uVar7 = 0;
        while (uVar7 < bVar2) {
            uVar6 = sub_main_004D38E0(param_5_c,uVar7);
            sub_main_003B6754(*(undefined4 *)(param_1 + 0x270),uVar6);
            uVar7 = uVar7 + 1;
        }
    } else {
        a_96 = uVar6;
        sub_main_0019C478(param_3_c72,uStack_3c,uVar6);
    }
    if (1 < *(byte *)(*(int *)(param_1 + 0x270) + 0x18)) {
        uVar11 = 4;
    }
    uVar7 = (uint)(*(Unk_ActorHandle **)(param_1 + 0x270))->GetMemberCount();
    uVar8 = 0;
    while (uVar8 < uVar7) {
        afret0 = sub_main_004D38E0(*(undefined4 *)(param_1 + 0x270),uVar8);
        iVar4 = sub_main_00168F1C(afret0);
        if (iVar4 != 0) {
            sub_main_0016A720(*piVar10 + 0x1c8d4,0xb3);
        }
        uVar8 = uVar8 + 1;
    }
    uStack_44 = sub_main_0019C480(param_3_c72);
    uStack_40 = uStack_3c;
    uStack_48[0] = uVar11;
    sub_main_001D6CD8(param_1 + 0x30,param_2,*(undefined4 *)(param_1 + 0x270),param_1 + 0x248);
    *(u8 * *)(param_1 + 0x20) = param_1 + 0x30;
    if (param_1_tt->m_28c->m_c == 0x17) {
        sub_main_001E0A44(0);
    }
    p_data_003DA8801 = &data_003DA880;
    uVar6 = (*p_data_003DA8801);
    u8 * h0 = param_3_c72;
    cVar3 = *(char *)(h0 + 0x8b);
    iStack_34 = param_1;
    iStack_2c = h0;
    switch (cVar3) {
    case '\x01':
        iVar4 = *(int *)(param_1 + 0x20);
        uVar7 = *(uint *)(iVar4 + 0xa8) | 0x80;
        *(uint *)((iVar4 + 0x30) + 0x78) = uVar7;
        break;
    case '\x02':
        iVar4 = *(int *)(param_1 + 0x20);
        uVar7 = *(uint *)((iVar4 + 0x30) + 0x78) | 4;
        *(uint *)((iVar4 + 0x30) + 0x78) = uVar7;
        break;
    case '\x03':
        *(uint *)(*(int *)(param_1 + 0x20) + 0xa8) = *(uint *)(*(int *)(param_1 + 0x20) + 0xa8) | 0x200;
        iVar4 = sub_main_0012FE90(*piVar10 + 0x13140,0xBCE);
        if (iVar4 != 0) {
            sub_main_0011FB38(*piVar10 + 0x13140,0xBCE);
            *(undefined1 *)(param_1 + 0x2c) = 1;
        }
        uVar6 = sub_main_003C79E0(piVar10[9]);
        uVar6_t3 = uVar6;
        *(undefined4 *)(param_1 + 0x280) = uVar6_t3;
        break;
    case '\x04':
        int h2 = *(int *)(param_1 + 0x20);
        u8 * h1 = param_1 + 0x2b;
        uVar7 = *(uint *)(h2 + 0xa8);
        *(uint *)(*(int *)(param_1 + 0x20) + 0xa8) = uVar7 | 0x20000;
        *(uint *)(*(int *)(param_1 + 0x20) + 0xa8) = uVar7 | 0x20100;
        *(undefined1 *)(h1) = 1;
        uVar6 = sub_main_003C79E0(piVar10[9]);
        uVar6_t3 = uVar6;
        *(undefined4 *)(param_1 + 0x280) = uVar6_t3;
        break;
    case 5:
        param_1_t->m_20->m_a8 |= 4;
        param_1_t->m_20->m_a8 |= 0x80000;
        param_1_tt->m_20->m_a8 |= 0x100;
        param_1_tt->m_20->m_a8 |= 0x100000;
        param_1_t->m_2b = 1;
        break;
    }
    if ((*(uint *)(h0 + 0xa0) & 2) != 0) {
        *(undefined1 *)(param_1 + 0x2a) = 1;
        *(uint *)(*(int *)(param_1 + 0x20) + 0xa8) = *(uint *)(*(int *)(param_1 + 0x20) + 0xa8) | 1;
        iVar4 = *(int *)(param_1 + 0x20);
        uVar6 = sub_main_004034F4(*(undefined4 *)(h0 + 0x7c));
        iVar4_in = iVar4;
        bVar1_t36 = bVar1;
        a_39 = uVar6;
        sub_main_0048AC40((uint)bVar1_t36,a_39,&uStack_48[0]);
        *(undefined1 *)(iVar4_in + 10) = (undefined1)(uStack_48[0] >> 16);
    }
    iVar4 = 0;
    u32 h3 = *(int *)(param_1 + 0x80) + 0x18;
    if (*(char *)(h3) != '\0') {
        afret1 = sub_main_004D38E0(*(int *)(param_1 + 0x80),0);
        iVar4 = sub_main_00153310(afret1);
    }
    if (cVar3 == '\x02') {
        iVar5 = 1;
        if (iVar4 != 0x17e) {
            goto L6;
        }
    } else if (cVar3 != '\x04' || (iVar5 = 0, iVar4 != 0x105)) {
        goto L6;
    }
    iVar4 = *piVar10;
    pcVar9 = (char *)(data_0058742E + iVar5 * 4);
    sub_main_0045EAD4(iVar4 + 0x1beb4,(int)*pcVar9);
    *(int *)(param_1 + 0x23c) = iVar4 + 0x1beb4;
    *(char *)(param_1 + 0x240) = *pcVar9;
    *(undefined2 *)(param_1 + 0x242) = *(undefined2 *)(pcVar9 + 2);
    *(undefined2 *)(param_1 + 0x244) = 0;
L6:
    ;
    sub_main_003DAF38(param_1,param_2);
    *(uint *)(param_1 + 0x1c) = param_4;
    *(undefined1 *)(param_1 + 0x28) = 1;
    if ((param_4 & 1) != 0) {
        *(undefined1 *)(param_1 + 0x29) = 1;
    }
    if ((param_4 & 0x40) != 0) {
        *(uint *)(*(int *)(param_1 + 0x20) + 0xa8) = *(uint *)(*(int *)(param_1 + 0x20) + 0xa8) | 0x8000 ;
    }
}

