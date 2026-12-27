//@flags: fpreg
//! DllSecretBaseQR:0x000009A4 sub_DllSecretBaseQR_000009A4
#include "types.h"
#include "DllSecretBaseQR/Unk_DllSecretBaseQR_vtable_000054D8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllSecretBaseQR_0000502C[];
extern u8 data_DllSecretBaseQR_000050A0[];
extern u8 data_DllSecretBaseQR_000050B8[];
extern "C" int _ZdlPv(...);
extern "C" int sub_DllSecretBaseQR_000001B8(u32 size, void* heap);
extern "C" int sub_DllSecretBaseQR_000001C0(...);
extern "C" int sub_DllSecretBaseQR_000001C8(...);
extern "C" int sub_DllSecretBaseQR_000001D0(...);
extern "C" int sub_DllSecretBaseQR_000001D8(...);
extern "C" int sub_DllSecretBaseQR_000001E0(void *);
extern "C" int sub_DllSecretBaseQR_000001E8(...);
extern "C" int sub_DllSecretBaseQR_000001F0(...);
extern "C" void *sub_DllSecretBaseQR_000001F8(...);
extern "C" int sub_DllSecretBaseQR_00000200(...);
extern "C" int sub_DllSecretBaseQR_00000208(...);
extern "C" int sub_DllSecretBaseQR_00000210(...);
extern "C" int sub_DllSecretBaseQR_00000218(...);
extern "C" int sub_DllSecretBaseQR_00000220(...);
extern "C" int sub_DllSecretBaseQR_00000228(...);
extern "C" int sub_DllSecretBaseQR_00000230(...);
extern "C" uint sub_DllSecretBaseQR_00000238(...);
extern "C" int sub_DllSecretBaseQR_00000240(...);
extern "C" uint sub_DllSecretBaseQR_00000248(void* p);
extern "C" void sub_DllSecretBaseQR_0000237C(...);
extern "C" void sub_DllSecretBaseQR_00002420(...);
extern "C" void sub_DllSecretBaseQR_00002564(...);
extern "C" undefined4 sub_DllSecretBaseQR_00002AF4(...);
extern "C" undefined4 sub_DllSecretBaseQR_0000378C(...);
extern "C" undefined1 sub_DllSecretBaseQR_000009A4(Unk_DllSecretBaseQR_vtable_000054D8 *param_1,undefined4 param_2)
{
    byte bVar1;
    undefined1 uVar2;
    unsigned char cVar3;
    int iVar4;
    int *piVar5;
    int iVar6;
    uint uVar7;
    uint uVar8;
    uint uVar8_c;
    code *pcVar9;
    int *piVar10;
    undefined4 uVar11;
    iVar4 = (*(int *)&param_1->m_48);
    switch (iVar4) {
    case 0:
        {
            param_1->m_58 = 0;
            if (param_1->m_4c == '\0') {
                iVar4 = sub_DllSecretBaseQR_000001B8(0x218,*(void **)(((u8 *)param_1) + 0x2c));
                if (iVar4 != 0) {
                    uVar11 = sub_DllSecretBaseQR_0000378C(iVar4,((u8 *)param_1) + 0x28);
                } else {
                    uVar11 = 0;
                }
                {
                    undefined4 *at_1 = (undefined4 *)(((u8 *)param_1) + 0x40);
                    *at_1 = uVar11;
                }
                sub_DllSecretBaseQR_000001C0(uVar11,((u8 *)param_1) + 0x20);
                sub_DllSecretBaseQR_000001C8(*(undefined4 *)(*(int *)(((u8 *)param_1) + 0x40) + 500),((u8 *)param_1) + 0x24);
                iVar4 = sub_DllSecretBaseQR_000001D0();
                Unk_DllSecretBaseQR_vtable_000054D8 * h0 = param_1;
                {
                    int *at_0 = (int *)(*(int *)(((u8 *)h0) + 0x40) + 0x1f8);
                    u32 h5 = iVar4 + 0x1c;
                    *at_0 = **(int **)(h5) + 0x2e29c;
                }
            }
            param_1->m_48 = 1;
            break;
        }
    case 1:
        {
            sub_DllSecretBaseQR_00002AF4(*(undefined4 *)(((u8 *)param_1) + 0x40), param_2);
            iVar4 = *(int *)(((u8 *)param_1) + 0x40);
            if ((((*(int *)(iVar4 + 0x1fc) == 0) || (*(int *)(iVar4 + 0x200) == 0)) || (iVar6 = sub_DllSecretBaseQR_000001D8(*(undefined4 *)(iVar4 + 0x1fc)), iVar6 != 0)) && ((*(int *)(iVar4 + 0x88) != 0 && (iVar6 = sub_DllSecretBaseQR_000001E0(*(void **)(iVar4 + 0x88)), iVar6 == 0)))) {
                sub_DllSecretBaseQR_000001E8(*(undefined4 *)(iVar4 + 0x88),0);
                int iVar4_in = iVar4;
                sub_DllSecretBaseQR_00002564(iVar4_in, 0);
                iVar4 = sub_DllSecretBaseQR_000001F0();
                if (iVar4 != 0) {
                    param_1->m_48 = 2;
                }
            }
            break;
        }
    case 2:
        undefined4 h3 = param_2;
        {
            if (*(int *)(((u8 *)param_1) + 0x40) == 0) {
                param_1->m_48 = 3;
            } else {
                sub_DllSecretBaseQR_00002AF4(*(u32 *)((u8 *)((u8 *)param_1) + 0x40), h3, iVar4);
                iVar4 = ((int)data_DllSecretBaseQR_000050B8);
                bVar1 = param_1->m_59;
                param_1->m_1ac = param_2;
                piVar5 = (int *)(iVar4 + (uint)bVar1 * 8);
                piVar10 = (int *)(((u8 *)param_1) + (piVar5[1] >> 1));
                if ((piVar5[1] & 1U) == 0) {
                    pcVar9 = (code *)*piVar5;
                } else {
                    s16 h1 = (s16)*piVar10;
                    pcVar9 = *(code **)(*piVar5 + h1);
                }
                uVar7 = (*pcVar9)(piVar10);
                param_1->m_59 = (unsigned char)uVar7;
                if ((uVar7) != (uint)bVar1 && (uVar7 & 0xff) != 0x16) {
                    iVar4 = *(int *)(((u8 *)param_1) + 0x40);
                    if (*(int *)(iVar4 + 0x8c) != 0) {
                        _ZdlPv(sub_DllSecretBaseQR_000001F8(*(int *)(iVar4 + 0x8c)));
                        {
                            undefined4 *at_1 = (undefined4 *)(iVar4 + 0x8c);
                            *at_1 = 0;
                        }
                    }
                    sub_DllSecretBaseQR_00000200(iVar4,1);
                    uVar7 = (uint)param_1->m_59;
                    if (uVar7 == 0x13) {
                        iVar4 = *(int *)(((u8 *)param_1) + 0x40);
                        uVar2 = param_1->m_bb;
                        if (*(int *)(iVar4 + 0x8c) == 0) {
                            uVar11 = 1;
                            s32 h4 = 0;
                            switch (uVar2) {
                            case 0:
                            case 1:
                            case 3:
                            case 4:
                            case 5:
                            case 10:
                                uVar11 = (s16)h4;
                            }
                            sub_DllSecretBaseQR_00002420(iVar4,0,1,uVar11);
                            {
                                undefined1 *at_2 = (undefined1 *)(iVar4 + 0x9c);
                                *at_2 = uVar2;
                            }
                            {
                                undefined1 *at_3 = (undefined1 *)(iVar4 + 0x91);
                                *at_3 = 1;
                            }
                            *(undefined1 *)(iVar4 + 0x90) = 1;
                            sub_DllSecretBaseQR_00000200(iVar4,0);
                        }
                    } else if (uVar7 == 0x14) {
                        sub_DllSecretBaseQR_00002420 (*(undefined4 *)(((u8 *)param_1) + 0x40),param_1->m_c4,1,0);
                    } else if (!(param_1->m_e4 == '\0')) {
                        param_1->m_e4 = 0;
                    } else {
                        u8 * h2 = (u8 *)param_1;
                        sub_DllSecretBaseQR_00002564 (*(undefined4 *)(((u8 *)param_1) + 0x40),(int)*(signed char *)(data_DllSecretBaseQR_0000502C + uVar7));
                        sub_DllSecretBaseQR_0000237C (*(undefined4 *)(((u8 *)param_1) + 0x40), (int)*(signed char *)(data_DllSecretBaseQR_000050A0 + (uint)param_1->m_59), *(undefined4 *)((h2) + (uint)param_1->m_59 * 4 + 0x5c));
                    }
                }
                s32 h6 = param_1->m_58;
                if (h6 != '\0') {
                    param_1->m_48 = 3;
                }
                param_1->m_c0 = 0xff;
                param_1->m_b8 = 0;
                param_1->m_e5 = 0;
                if (*(int *)(((u8 *)param_1) + 0x40) != 0) {
                    s32 afret0 = sub_DllSecretBaseQR_00000208();
                    sub_DllSecretBaseQR_00000210(afret0);
                }
            }
            break;
        }
    case 3:
        {
            iVar4 = *(int *)(((u8 *)param_1) + 0x40);
            if (iVar4 != 0) {
                if (*(int *)(iVar4 + 0x1fc) != 0) {
                    if ((*(int *)(iVar4 + 0x200) != 0) && (iVar6 = sub_DllSecretBaseQR_00000218(*(undefined4 *)(iVar4 + 0x1fc)), iVar6 != 0)) {
                        sub_DllSecretBaseQR_00000220 (*(undefined4 *)(iVar4 + 0x1fc),*(undefined4 *)(iVar4 + 0x200),0, 0);
                    }
                    iVar6 = sub_DllSecretBaseQR_00000228(*(undefined4 *)(iVar4 + 0x1fc));
                    if (iVar6 == 0) {
                        return 0;
                    }
                }
                sub_DllSecretBaseQR_00000230(*(undefined4 *)(iVar4 + 0x5c));
                uVar7 = sub_DllSecretBaseQR_00000238(*(undefined4 *)(iVar4 + 0x5c));
                if (*(int *)(iVar4 + 0x88) != 0) {
                    sub_DllSecretBaseQR_00000240(*(int *)(iVar4 + 0x88));
                    uVar8 = sub_DllSecretBaseQR_00000248(*(void **)(iVar4 + 0x88));
                    uVar8_c = uVar8;
                    uVar7 = uVar7 & (uVar8_c ^ 1);
                }
                if (uVar7 == 0) {
                    return 0;
                }
                if (*(int **)(((u8 *)param_1) + 0x40) != (int *)0x0) {
                    (**(code **)(**(int **)(((u8 *)param_1) + 0x40) + 0x18))(*(int **)(((u8 *)param_1) + 0x40));
                    {
                        undefined4 *at_5 = (undefined4 *)(((u8 *)param_1) + 0x40);
                        *at_5 = 0;
                    }
                }
            }
            iVar4 = sub_DllSecretBaseQR_000001F0();
            if (iVar4 != 0) {
                param_1->m_4d = (param_1->m_50);
                if ((param_1->m_50) == '\x01') {
                    return 1;
                }
                param_1->m_4c = (param_1->m_50);
                param_1->m_48 = 0;
            }
            break;
        }
    }
    return 0;
}

