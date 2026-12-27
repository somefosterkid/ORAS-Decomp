//! DllKawaigari:0x0003F05C sub_DllKawaigari_0003F05C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int * sub_DllKawaigari_00000328(...);
extern "C" int sub_DllKawaigari_000005B8(void);
extern "C" int sub_DllKawaigari_000005F8(void);
extern "C" int sub_DllKawaigari_000009D0(int *);
extern "C" int sub_DllKawaigari_000009D8(int *);
extern "C" int sub_DllKawaigari_00000A48(void);
extern "C" int sub_DllKawaigari_00000A50(s32);
extern "C" int sub_DllKawaigari_00000A58(...);
extern "C" undefined4 sub_DllKawaigari_00000A60(void);
extern "C" int sub_DllKawaigari_00000A68(int, int);
extern "C" int sub_DllKawaigari_00000A70(void);
extern "C" int sub_DllKawaigari_00000A78(void);
extern "C" int sub_DllKawaigari_00000A80(int, int);
extern "C" undefined4 sub_DllKawaigari_00000A88(int);
extern "C" undefined4 sub_DllKawaigari_00000A90(int, int);
extern "C" int sub_DllKawaigari_00000A98(int, int);
extern "C" int sub_DllKawaigari_00000AA0(int, int, int);
extern "C" int sub_DllKawaigari_00000AA8(...);
extern "C" int sub_DllKawaigari_00000AB0(int, int);
extern "C" int sub_DllKawaigari_00000AB8(int);
extern "C" int sub_DllKawaigari_00000AC0(...);
extern "C" int sub_DllKawaigari_00000AC8(...);
extern "C" void sub_DllKawaigari_0001F784(...);
extern "C" undefined4 sub_DllKawaigari_0003C8F0(undefined4 *);
extern "C" int sub_DllKawaigari_00043B9C(void);
extern u32 *data_005F63E7;
extern u32 *data_005F63E8;
extern char data_005F63E6[];
extern u8 data_DllKawaigari_0010CD64[];
static inline void TwinHeld(char * pcVar1, int iVar2, undefined4 uVar3, u8 iVar4, int * piVar12, int kHeld)
{
    iVar2 = sub_DllKawaigari_000005B8();
    piVar12 = *(int **)(iVar2 + 0x1c);
    uVar3 = sub_DllKawaigari_00000A88(*(undefined4 *)(iVar4 + 0x18));
    uVar3 = sub_DllKawaigari_00000A90(*(undefined4 *)(iVar4 + 0x18),uVar3);
    sub_DllKawaigari_00000AC0(piVar12[0x7a],uVar3);
    sub_DllKawaigari_00000AC8(piVar12[0x7a],uVar3,*piVar12 + 0x129a0);
    if (*pcVar1 == '\0') {
        uVar3 = kHeld;
    } else {
        uVar3 = 5;
    }
    { undefined4 *at_0 = (undefined4 *)(iVar4 + 0x20); *at_0 = uVar3; }
}

static __forceinline int Step1(int iVar2) { if ( iVar2 != 0 ) { sub_DllKawaigari_00000A50 ( 0 ) ; } iVar2 = ( ( int ) data_DllKawaigari_0010CD64 ) ; sub_DllKawaigari_00000A58 ( * ( undefined4 * ) ( * ( int * ) ( ( ( int ) data_DllKawaigari_0010CD64 ) + 4 ) + 0xf8 ) , * ( undefined4 * ) ( * ( int * ) ( ( ( int ) data_DllKawaigari_0010CD64 ) + 4 ) + 0x14 ) ) ; return iVar2; }
extern "C" undefined4 sub_DllKawaigari_0003F05C(u8 *param_1)
{
    char *pcVar1;
    int iVar2;
    undefined4 uVar3;
    u8 iVar4;
    int iVar5;
    int *piVar6;
    uint uVar8;
    undefined4 *puVar9;
    int iVar10;
    undefined4 uVar11;
    int *piVar12;
    int iVar13;
    iVar2 = sub_DllKawaigari_00000A48();
    iVar2 = Step1(iVar2);
    uVar3 = sub_DllKawaigari_00000A60();
    sub_DllKawaigari_00000A68(uVar3,*(undefined4 *)(iVar2 + 0x14));
    if (*(int **)(iVar2 + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0x14) + 0x24))(*(int **)(iVar2 + 0x14));
    }
    sub_DllKawaigari_00000A70();
    sub_DllKawaigari_00000A78();
    sub_DllKawaigari_00000A70();
    piVar12 = *(int **)(*(int *)(iVar2 + 0x48) + 0x24);
    int * h4 = piVar12;
    if (piVar12 != (int *)0x0) {
        sub_DllKawaigari_000009D0(piVar12);
        sub_DllKawaigari_0001F784(piVar12[0xd8]);
        while (true) {
            sub_DllKawaigari_00000A78();
            if ((iVar4 = sub_DllKawaigari_000009D8(piVar12)) == 0) {
                break;
            }
            sub_DllKawaigari_000009D0(piVar12);
            {
                int k0 = 0x14;
                int k1 = 0;
                sub_DllKawaigari_00000A80(k0,k1);
            }
        }
        iVar4 = piVar12[0xd8];
        if (*(int *)(iVar4 + 0x28) != 0) {
            {
                int sb1 = iVar4 + 0x8;
                if (*(int *)(sb1 + 0x0) != 0) {
                    sub_DllKawaigari_000005F8();
                    {
                        undefined4 *at_0 = (undefined4 *)(sb1 + 0x0);
                        *at_0 = 0;
                    }
                }
            }
            {
                int sb0 = iVar4 + 0xC;
                if (*(int *)(sb0 + 0x0) != 0) {
                    sub_DllKawaigari_000005F8();
                    *(int *)(sb0 + 0x0) = 0;
                }
            }
        }
        if (piVar12 != (int *)0x0) {
            (**(code **)(*h4 + 4))(h4);
        }
    }
    _ZdlPv(*(undefined4 *)(iVar2 + 0xc));
    *(undefined4 *)(iVar2 + 0xc) = 0;
    pcVar1 = data_005F63E6;
    {
        u8 *sb0 = param_1 + 0x18;
        iVar4 = *(int *)(sb0 + 0x10);
        piVar12 = *(int **)(sb0 + 0x8);
        if (iVar4 != 0) {
            u8 h5 = iVar4;
            uVar3 = sub_DllKawaigari_00000A88(*(undefined4 *)(h5 + 0x18));
            s32 h0 = *(undefined4 *)(h5 + 0x2c);
            uVar3 = sub_DllKawaigari_00000A90(h0,uVar3);
            iVar5 = sub_DllKawaigari_000005B8();
            iVar13 = **(int **)(iVar5 + 0x1c) + 0x129a0;
            piVar6 = (int *)sub_DllKawaigari_00000328(piVar12,"p_LoveAmount");
            iVar5 = sub_DllKawaigari_00000A98(uVar3,iVar13);
            if (piVar6 == (int *)0x0) {
                iVar10 = 0;
            } else {
                iVar10 = *piVar6;
            }
            sub_DllKawaigari_00000AA0(uVar3,iVar13,iVar10 - iVar5);
            uint * puVar7 = (uint *)sub_DllKawaigari_00000328(piVar12,"p_Playable");
            if (puVar7 != (uint *)0x0) {
                uVar8 = *puVar7;
            } else {
                uVar8 = 0;
            }
            sub_DllKawaigari_00000AA8(uVar3,uVar8 & 0xff);
            puVar9 = (undefined4 *)sub_DllKawaigari_00000328(piVar12,"p_Fullness");
            if (puVar9 == (undefined4 *)0x0) {
                uVar11 = 0;
            } else {
                uVar11 = *puVar9;
            }
            sub_DllKawaigari_00000AB0(uVar3,uVar11);
            if (*pcVar1 != '\0') {
                u8 * h9 = sb0 + 0x14;
                int h7 = *(int *)(h9);
                iVar5 = h7;
                iVar13 = *(int *)(iVar5 + 0x60);
                *data_005F63E7 = iVar13;
                *data_005F63E8 = *(undefined4 *)(iVar5 + iVar13 * 4 + 100);
            }
        }
        u8 * h6 = sb0 + 0x2C;
        int * h8 = (int *)(h6);
        if (*h8 != 0) {
            sub_DllKawaigari_00043B9C();
            _ZdlPv();
        }
        if (piVar12 != (int *)0x0) {
            (**(code **)(*piVar12 + 4))(piVar12);
        }
        _ZdlPv(*(undefined4 *)(sb0 + 0x38));
        _ZdlPv(*(undefined4 *)(sb0 + 0x3C));
        if (*(int **)(sb0 + 0x28) != (int *)0x0) {
            (**(code **)(**(int **)(sb0 + 0x28) + 4))(*(int **)(sb0 + 0x28));
        }
        if (*(int **)(sb0 + 0x18) != (int *)0x0) {
            (**(code **)(**(int **)(sb0 + 0x18) + 4))(*(int **)(sb0 + 0x18));
        }
    }
    puVar9 = *(undefined4 **)(iVar2 + 4);
    sub_DllKawaigari_0003C8F0(puVar9);
    s32 h2 = iVar2 + 4;
    piVar12 = (int *)*puVar9;
    undefined4 h3 = *(undefined4 *)(h2);
    piVar6 = (int *)puVar9[1];
    _ZdlPv(h3);
    *(undefined4 *)(iVar2 + 4) = 0;
    int * h1 = piVar12;
    iVar5 = h1[1];
    iVar2 = piVar6[1];
    if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))(piVar6);
    }
    if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))(piVar12);
    }
    sub_DllKawaigari_00000AB8(iVar2);
    sub_DllKawaigari_00000AB8(iVar5);
    if (iVar4 != 0) {
        TwinHeld(pcVar1, iVar2, uVar3, iVar4, piVar12, 6);
    }
    return 1;
}

