//! DllStatus:0x0000B6B8 sub_DllStatus_0000B6B8
#include "types.h"
#include "DllStatus/Unk_DllStatus_this_00005B50.h"
#include "DllStatus/Unk_DllStatus_vtable_00011384.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllStatus_00000190(u32 a, u32 b, u32 c);
extern "C" int sub_DllStatus_000001C8(...);
extern "C" int sub_DllStatus_00000200(unsigned int, u32);
extern "C" int sub_DllStatus_000002B8(s32);
extern "C" int sub_DllStatus_00000330(...);
extern "C" undefined4 sub_DllStatus_00000348(int);
extern "C" int sub_DllStatus_00000358(int, int, int, int, int);
extern "C" int sub_DllStatus_000003A8(int, int, int, s32);
extern "C" int sub_DllStatus_00000458(...);
extern "C" int sub_DllStatus_00000490(...);
extern "C" int sub_DllStatus_00000530(...);
extern "C" int sub_DllStatus_00000538(void* p);
extern "C" int sub_DllStatus_00000548(...);
extern "C" int sub_DllStatus_000006B0(u32 a, u32 b, u32 c);
extern "C" int sub_DllStatus_00000AB8(...);
extern "C" int sub_DllStatus_00000AC0(...);
extern "C" int sub_DllStatus_00000AC8(...);
extern "C" int sub_DllStatus_00000AD0(void);
extern "C" int sub_DllStatus_00000AD8(int);
extern "C" void sub_DllStatus_00002930(...);
extern "C" void sub_DllStatus_000070C4(Unk_DllStatus_vtable_00011384 *);
extern "C" void sub_DllStatus_0000713C(...);
extern "C" void sub_DllStatus_000072B4(Unk_DllStatus_vtable_00011384 *, int, Unk_main_vtable_005DE89C *, Unk_main_vtable_005E1930 *);
extern "C" void sub_DllStatus_0000764C(...);
extern "C" void sub_DllStatus_000078A0(...);
extern "C" void sub_DllStatus_00007A18(...);
extern "C" void sub_DllStatus_00007A7C(...);
extern undefined4 data_DllStatus_00010028;
extern undefined4 data_DllStatus_0001002C;
extern undefined4 data_DllStatus_00010030;
extern undefined4 data_DllStatus_00010034;
extern undefined4 data_DllStatus_00010038;
extern undefined4 data_DllStatus_0001003C;
extern int data_DllStatus_00010040;
extern int data_DllStatus_00010000;
extern int data_DllStatus_00010098;
extern undefined4 data_DllStatus_0001009C;
extern int data_DllStatus_000100A0;
extern undefined4 data_DllStatus_000100A4;
extern int data_DllStatus_000100C8;
extern undefined4 data_DllStatus_000100CC;
extern "C" undefined4 sub_DllStatus_0000B6B8(Unk_DllStatus_vtable_00011384 *param_1)
{
    sbyte sVar1;
    sbyte sVar2;
    unsigned char cVar3;
    byte bVar4;
    u8 iVar5;
    int iVar6;
    int *piVar7;
    code *pcVar8;
    undefined4 uVar9;
    undefined4 uVar10;
    code *xo_r2;
    code *xo_r2_00;
    code *xo_r2_01;
    code *xo_r2_02;
    Unk_main_vtable_005E1930 *xo_r3_01;
    Unk_main_vtable_005E1930 *xo_r3_03;
    Unk_main_vtable_005E1930 *pUVar11;
    uint uVar12;
    void *pvVar13;
    bool bVar14;
    int iStack_28;
    undefined4 uStack_24;
    uVar12 = param_1->m_50;
    s32 afret0 = sub_DllStatus_00000200(uVar12 + 8,0);
    sub_DllStatus_000002B8(afret0);
    sub_DllStatus_00000AD8(uVar12 + 0x24);
    sub_DllStatus_000078A0(param_1->m_64);
    pvVar13 = param_1->m_68;
    sub_DllStatus_00000AB8(*(undefined4 *)((int)pvVar13 + 0x60));
    pcVar8 = *(code **)((int)pvVar13 + 0x110);
    if ((pcVar8 != (code *)0x0) || (((*(uint *)((int)pvVar13 + 0x114) & 1) != 0 && (*(uint *)((int)pvVar13 + 0x114) != 0)))) {
        if ((*(uint *)((int)pvVar13 + 0x114) & 1) != 0) {
            pcVar8 = *(code **)((u8 *)pcVar8 + *(int *)((int)pvVar13 + ((int)*(uint *)((int)pvVar13 + 0x114) >> 1)));
        }
        uVar9 = data_DllStatus_000100CC;
        iVar5 = (*pcVar8)();
        if (iVar5 != 0) {
            *(undefined4 *)((int)pvVar13 + 0x110) = data_DllStatus_000100C8;
            *(undefined4 *)((int)pvVar13 + 0x114) = uVar9;
        }
    }
    sub_DllStatus_0000764C(param_1->m_58);
    (**(code **)(*(int *)param_1->m_6c + 0x20))((int *)param_1->m_6c);
    sub_DllStatus_00000AC0(param_1->m_6c);
    iVar5 = sub_DllStatus_00000538(0);
    if (iVar5 == 2) {
        uVar12 = param_1->m_6c;
        uVar9 = 0;
LAB_0000b798:
        sub_DllStatus_000001C8(uVar12,uVar9);
    } else if (iVar5 == 4) {
        uVar12 = param_1->m_6c;
        uVar9 = 1;
        goto LAB_0000b798;
    }
    if (param_1->m_90 == 0) {
        sub_DllStatus_00007A7C (*(Unk_DllStatus_this_00005B50 **)(param_1->m_64 + 0x1c), (Unk_main_vtable_005DE89C *)param_1->m_78);
        uVar12 = param_1->m_64;
        sVar1 = param_1->m_28;
        sVar2 = param_1->m_29;
        bVar4 = param_1->unk_70[0];
        *(uint *)(uVar12 + 0x28) = param_1->m_6c;
        *(undefined2 *)(uVar12 + 0x22) = 0;
        *(sbyte *)(uVar12 + 0x24) = sVar1;
        *(sbyte *)(uVar12 + 0x25) = sVar2;
        if ((unsigned char)bVar4 < '\0') {
            *(undefined1 *)(*(int *)(uVar12 + 0x1c) + 0x9c) = 0;
            uVar9 = data_DllStatus_0001009C;
            *(undefined4 *)(uVar12 + 0x2c) = data_DllStatus_00010098;
            *(undefined4 *)(uVar12 + 0x30) = uVar9;
            *(undefined4 *)(uVar12 + 0x34) = 0;
        } else {
            *(undefined1 *)(*(int *)(uVar12 + 0x1c) + 0x9c) = 1;
            iVar5 = sub_DllStatus_00000490(*(undefined4 *)(*(int *)(uVar12 + 0x1c) + 0x1c), *(s8 *)((u8 *)param_1 + 0x70));
            if (*(int *)(*(int *)(uVar12 + 0x1c) + 0x88) != iVar5) {
                *(int *)(*(int *)(uVar12 + 0x1c) + 0x88) = iVar5;
            }
            *(undefined2 *)(uVar12 + 0x22) = *(undefined2 *)(*(int *)(uVar12 + 0x1c) + iVar5 * 2 + 0x80);
            sub_DllStatus_00000548(*(undefined4 *)(*(int *)(uVar12 + 0x1c) + 0x18),iVar5);
            uVar9 = data_DllStatus_000100A4;
            *(undefined4 *)(uVar12 + 0x2c) = data_DllStatus_000100A0;
            *(undefined4 *)(uVar12 + 0x30) = uVar9;
            *(undefined4 *)(uVar12 + 0x34) = 0;
        }
        uVar12 = param_1->m_50;
        if (*(unsigned char *)(uVar12 + 0x22) != '\0') {
            *(undefined1 *)(uVar12 + 0x22) = 0;
            uVar9 = sub_DllStatus_00000348(uVar12 + 8);
            sub_DllStatus_000003A8(uVar9,0,3, 0);
            uVar9 = sub_DllStatus_00000348(uVar12 + 8);
            sub_DllStatus_00000358(uVar9,0,2,1,1);
        }
        sub_DllStatus_000001C8(param_1->m_6c,1);
        sub_DllStatus_00000AC8(param_1->m_6c,0xb,1,0);
        sub_DllStatus_00000AC8(param_1->m_6c,0xd,2,0);
        sub_DllStatus_00000AC8(param_1->m_6c,0x1f,0x20000,0);
        *(undefined1 *)((int)param_1->m_48 + 4) = 0;
        *(undefined1 *)(param_1->m_50 + 4) = 1;
        *(undefined1 *)((int)param_1->m_5c + 4) = 0;
        *(undefined1 *)((int)param_1->m_68 + 4) = 1;
        *(undefined1 *)(param_1->m_58 + 4) = 1;
        *(undefined1 *)(param_1->m_60 + 4) = 0;
        *(undefined1 *)(param_1->m_4c + 4) = 0;
        *(undefined1 *)(param_1->m_64 + 4) = 1;
        param_1->m_90 = param_1->m_90 + 1;
    } else if (param_1->m_90 != 1) {
        sub_DllStatus_00000190(0, 0, 0);
        return 1;
    }
    if ((*(int *)(param_1->unk_2A + 0x1a) != 0) && (iVar5 = sub_DllStatus_00000AD0(), uVar10 = data_DllStatus_00010034, uVar9 = data_DllStatus_00010030, iVar5 != 0)) {
        param_1->m_90 = 0;
        *(undefined4 *)(param_1->unk_7C + 4) = uVar9;
        *(undefined4 *)(param_1->unk_7C + 8) = uVar10;
        return 0;
    }
    iVar5 = (**(code **)(**(int **)(param_1->m_64 + 0x28) + 0x1c))(*(int **)(param_1->m_64 + 0x28));
    if ((iVar5 == 0) && (iVar5 = sub_DllStatus_00000530(*(undefined4 *)(*(int *)(param_1->m_64 + 0x1c) + 0x1c)), iVar5 == 1)) {
        Unk_main_vtable_005E1930 *xo_r3;
        cVar3 = *(unsigned char *)(param_1->m_58 + 0x40);
        if (cVar3 != '\x01') {
            if (cVar3 == '\x02') {
                return 0;
            }
            goto LAB_0000b9fc;
        }
        uVar12 = (uint)*(byte *)(param_1->m_58 + 0x41);
        if (param_1->unk_7C[0] == uVar12) {
            return 0;
        }
        sub_DllStatus_000070C4(param_1);
        iVar5 = sub_DllStatus_00000330(param_1->m_78,2);
        sub_DllStatus_000072B4(param_1,uVar12,(Unk_main_vtable_005DE89C *)0x1,xo_r3);
        iVar6 = sub_DllStatus_00000330(param_1->m_78,2);
        sub_DllStatus_00007A18(&iStack_28,param_1,data_DllStatus_00010040,data_DllStatus_00010000,iVar5,iVar6);
        param_1->m_90 = 0;
        *(int *)(param_1->unk_7C + 4) = iStack_28;
        *(undefined4 *)(param_1->unk_7C + 8) = uStack_24;
        goto LAB_0000bde4;
    }
LAB_0000b9fc:
    uVar12 = (uint)*(ushort *)(param_1->m_64 + 0x22);
    if (uVar12 == 0) {
        uVar12 = param_1->m_50;
        if (*(unsigned char *)(uVar12 + 0x22) != '\0') {
            *(undefined1 *)(uVar12 + 0x22) = 0;
            uVar9 = sub_DllStatus_00000348(uVar12 + 8);
            sub_DllStatus_000003A8(uVar9,0,3, 0);
            uVar9 = sub_DllStatus_00000348(uVar12 + 8);
            sub_DllStatus_00000358(uVar9,0,2,1,1);
        }
    } else {
        if (*(ushort *)(param_1->m_50 + 0x20) != uVar12) {
            sub_DllStatus_00002930(param_1->m_50,uVar12);
        }
        uVar12 = param_1->m_50;
        if (*(unsigned char *)(uVar12 + 0x22) == '\0') {
            *(undefined1 *)(uVar12 + 0x22) = 1;
            uVar9 = sub_DllStatus_00000348(uVar12 + 8);
            sub_DllStatus_000003A8(uVar9,0,2, 0);
            uVar9 = sub_DllStatus_00000348(uVar12 + 8);
            sub_DllStatus_00000358(uVar9,0,3,1,1);
        }
    }
    uVar12 = param_1->m_64;
    if (*(int *)(uVar12 + 0x2c) == 0) {
        Unk_main_vtable_005E1930 *xo_r3_02;
        Unk_main_vtable_005E1930 *xo_r3_00;
        if ((*(uint *)(uVar12 + 0x30) & 1) != 0 && *(uint *)(uVar12 + 0x30) != 0) {
            return 0;
        }
        switch (*(undefined1 *)(uVar12 + 0x20)) {
        case 1:
        case 2:
            sub_DllStatus_000070C4(param_1);
            uVar10 = data_DllStatus_00010034;
            uVar9 = data_DllStatus_00010030;
            param_1->m_90 = 0;
            *(undefined4 *)(param_1->unk_7C + 4) = uVar9;
            *(undefined4 *)(param_1->unk_7C + 8) = uVar10;
            break;
        case 3:
            bVar4 = sub_DllStatus_00000458 (*(undefined4 *)(*(int *)(uVar12 + 0x1c) + 0x1c), *(undefined4 *)(*(int *)(uVar12 + 0x1c) + 0x88));
            param_1->unk_70[0] = bVar4;
            sub_DllStatus_0000713C(param_1->m_64,param_1->m_78);
            uVar10 = data_DllStatus_0001002C;
            uVar9 = data_DllStatus_00010028;
            param_1->m_90 = 0;
            *(undefined4 *)(param_1->unk_7C + 4) = uVar9;
            *(undefined4 *)(param_1->unk_7C + 8) = uVar10;
            param_1->unk_70[0] = 0xff;
            uVar9 = data_DllStatus_0001002C;
            *(undefined4 *)(param_1->unk_7C + 0xc) = data_DllStatus_00010028;
            *(undefined4 *)(param_1->unk_7C + 0x10) = uVar9;
            break;
        case 7:
            bVar4 = sub_DllStatus_00000458 (*(undefined4 *)(*(int *)(uVar12 + 0x1c) + 0x1c), *(undefined4 *)(*(int *)(uVar12 + 0x1c) + 0x88));
            param_1->unk_70[0] = bVar4;
            sub_DllStatus_0000713C(param_1->m_64,param_1->m_78);
            uVar10 = data_DllStatus_0001002C;
            uVar9 = data_DllStatus_00010028;
            param_1->m_90 = 0;
            *(undefined4 *)(param_1->unk_7C + 4) = uVar9;
            *(undefined4 *)(param_1->unk_7C + 8) = uVar10;
            uVar9 = data_DllStatus_00010028;
            uVar10 = data_DllStatus_0001002C;
code_r0x0000bc3c:
            *(undefined4 *)(param_1->unk_7C + 0xc) = uVar9;
            *(undefined4 *)(param_1->unk_7C + 0x10) = uVar10;
            break;
        case 4:
            bVar4 = sub_DllStatus_00000458 (*(undefined4 *)(*(int *)(uVar12 + 0x1c) + 0x1c), *(undefined4 *)(*(int *)(uVar12 + 0x1c) + 0x88));
            param_1->unk_70[0] = bVar4;
            sub_DllStatus_0000713C(param_1->m_64,param_1->m_78);
            uVar10 = data_DllStatus_0001003C;
            uVar9 = data_DllStatus_00010038;
            param_1->m_90 = 0;
            *(undefined4 *)(param_1->unk_7C + 4) = uVar9;
            *(undefined4 *)(param_1->unk_7C + 8) = uVar10;
            uVar9 = data_DllStatus_00010038;
            uVar10 = data_DllStatus_0001003C;
            goto code_r0x0000bc3c;
        case 5:
            sub_DllStatus_000070C4(param_1);
            iVar5 = sub_DllStatus_00000330(param_1->m_78,2);
            uVar12 = param_1->m_74;
            bVar4 = param_1->unk_7C[0];
            pcVar8 = xo_r2;
            pUVar11 = xo_r3_00;
            if ((*(int *)(uVar12 + 0x28) == 0) && ((*(uint *)(uVar12 + 0x2c) & 1) == 0 || *(uint *)(uVar12 + 0x2c) == 0)) {
                sub_DllStatus_000006B0(0, 0, 0);
                pcVar8 = xo_r2_00;
                pUVar11 = xo_r3_01;
            }
            bVar14 = (*(uint *)(uVar12 + 0x2c) & 1) == 0;
            if (bVar14) {
                pcVar8 = *(code **)(uVar12 + 0x28);
            }
            piVar7 = (int *)(uVar12 + ((int)*(uint *)(uVar12 + 0x2c) >> 1));
            if (!bVar14) {
                pcVar8 = *(code **)(*piVar7 + *(int *)(uVar12 + 0x28));
            }
            uVar12 = (*pcVar8)(piVar7,bVar4);
            if (param_1->unk_7C[0] != uVar12) {
code_r0x0000bd0c:
                sub_DllStatus_000072B4(param_1,uVar12,(Unk_main_vtable_005DE89C *)0x1,pUVar11);
            }
            goto code_r0x0000bda8;
        case 6:
            sub_DllStatus_000070C4(param_1);
            iVar5 = sub_DllStatus_00000330(param_1->m_78,2);
            uVar12 = param_1->m_74;
            bVar4 = param_1->unk_7C[0];
            pcVar8 = xo_r2_01;
            pUVar11 = xo_r3_02;
            if ((*(int *)(uVar12 + 0x20) == 0) && ((*(uint *)(uVar12 + 0x24) & 1) == 0 || *(uint *)(uVar12 + 0x24) == 0)) {
                sub_DllStatus_000006B0(0, 0, 0);
                pcVar8 = xo_r2_02;
                pUVar11 = xo_r3_03;
            }
            bVar14 = (*(uint *)(uVar12 + 0x24) & 1) == 0;
            if (bVar14) {
                pcVar8 = *(code **)(uVar12 + 0x20);
            }
            piVar7 = (int *)(uVar12 + ((int)*(uint *)(uVar12 + 0x24) >> 1));
            if (!bVar14) {
                pcVar8 = *(code **)(*piVar7 + *(int *)(uVar12 + 0x20));
            }
            uVar12 = (*pcVar8)(piVar7,bVar4);
            if (param_1->unk_7C[0] != uVar12) {
                goto code_r0x0000bd0c;
            }
code_r0x0000bda8:
            iVar6 = sub_DllStatus_00000330(param_1->m_78,2);
            sub_DllStatus_00007A18(&iStack_28,param_1,data_DllStatus_00010040,data_DllStatus_00010000,iVar5,iVar6);
            param_1->m_90 = 0;
            *(int *)(param_1->unk_7C + 4) = iStack_28;
            *(undefined4 *)(param_1->unk_7C + 8) = uStack_24;
LAB_0000bde4:
            param_1->unk_70[0] = 0xff;
            break;
        }
        return 0;
    }
    return 0;
}

