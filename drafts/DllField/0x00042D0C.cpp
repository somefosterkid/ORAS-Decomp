//! DllField:0x00042D0C sub_DllField_00042D0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int * sub_DllField_00000278(...);
extern "C" int sub_DllField_000002D8(...);
extern "C" void sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" uint sub_DllField_00000F70(...);
extern "C" undefined4 sub_DllField_00000F80(...);
extern "C" int sub_DllField_00001330(...);
extern "C" undefined4 sub_DllField_00001338(...);
extern "C" undefined4 sub_DllField_00001340(...);
extern "C" int sub_DllField_00001348(...);
extern "C" int sub_DllField_00001750(...);
extern "C" int sub_DllField_00001758(...);
extern "C" int sub_DllField_00001768(...);
extern "C" int sub_DllField_000017B8(...);
extern "C" int sub_DllField_000017D0(...);
extern "C" int sub_DllField_000017D8(...);
extern "C" undefined4 sub_DllField_00001A30(...);
extern "C" int sub_DllField_00001A38(...);
extern "C" int sub_DllField_00002060(...);
extern "C" void sub_DllField_00042D0C(undefined4 *param_1)
{
    undefined4 *param_1_c2 = param_1;
    undefined4 *param_1_c = param_1_c2;
    u8 uVar2;
    ushort uVar3;
    int iVar5;
    int *piVar6;
    int iVar8;
    undefined4 uVar9;
    uint uVar10;
    undefined4 *puVar11;
    s32 uVar12;
    unsigned char *pcVar13;
    undefined4 uStack_34;
    undefined4 uStack_30;
    undefined4 *puStack_2c;
    uVar12 = 0;
    puStack_2c = param_1_c + 0xbaa;
    do {
        pcVar13 = (unsigned char *)(param_1_c + uVar12 * 0x2e + 0x562);
        if ((*pcVar13) == '\x01') {
            {
                iVar8 = (**(code **)*param_1_c)(param_1_c);
                if (iVar8 != 0) {
                    bool bVar4 = true;
                    uVar10 = 0;
                    ushort *puVar14 = (ushort *)param_1_c[uVar12 * 0x2e + 0x563];
                    do {
                        iVar5 = sub_DllField_00001330(param_1_c[uVar10 + 0xc]);
                        if (iVar5 == 0) {
                            bVar4 = false;
                        }
                        uVar10 = uVar10 + 1;
                    } while (uVar10 < 2);
                    if (!bVar4) {
                        sub_DllField_00000420(0, 0, 0);
                    }
                    uVar2 = *puVar14;
                    uVar3 = puVar14[2];
                    {
                        undefined4 rc = sub_DllField_00001338(iVar8,uVar3);
                        uVar9 = rc;
                    }
                    piVar6 = (int *)sub_DllField_00000278(0xc);
                    ushort uVar3_in = uVar3;
                    int iVar8_in = iVar8;
                    iVar5 = (**(code **)(*piVar6 + 0x1c))(piVar6);
                    u8 uVar2_in = uVar2;
                    uVar9 = sub_DllField_00001340(sub_DllField_00000278(0xc),uVar9,-iVar5);
                    param_1_c[(uVar2_in & 0xff) * 0x2e + 0x539] = uVar9;
                    uStack_34 = 0;
                    uStack_30 = 0;
                    uStack_34 = 0;
                    sub_DllField_00001348(iVar8_in,*(undefined4 *)(param_1_c[2] + 4),uVar3_in,uVar9,0x11);
                    *pcVar13 = '\x02';
                    param_1_c[uVar12 * 0x2e + 0x564] = iVar8_in;
                    *(undefined1 *)(param_1_c + uVar12 * 0x2e + 0x560) = 2;
                }
            }
        } else if ((*pcVar13) == '\x02') {
            {
                {
                    int rc_2 = sub_DllField_000017B8(param_1_c[uVar12 * 0x2e + 0x564]);
                    iVar8 = rc_2;
                }
                if (iVar8 == 0) {
                    puVar11 = param_1_c + uVar12 * 0x2e + 0x539;
                    uVar9 = sub_DllField_00001A30(*puVar11);
                    uVar9 = sub_DllField_00001340(*(undefined4 *)(param_1_c[3] + 4),uVar9,0x80);
                    sub_DllField_00001A38(*puVar11,uVar9,0);
                    sub_DllField_000002D8(*puVar11);
                    *puVar11 = uVar9;
                    sub_DllField_00002060(&uStack_34,uVar9);
                    if ((uVar10 = sub_DllField_00000F70(&uStack_34)) < 2) {
                        uVar9 = 0;
                        param_1_c[uVar12 * 0x2e + 0x538] = uVar9;
                    } else {
                        uVar9 = sub_DllField_00000F80(&uStack_34,1);
                        param_1_c[uVar12 * 0x2e + 0x538] = uVar9;
                    }
                    uVar10 = sub_DllField_00000F70(&uStack_34);
                    if (uVar10 >= 3) {
                        uVar9 = sub_DllField_00000F80(&uStack_34,2);
                        sub_DllField_00001750(param_1_c + uVar12 * 0x2e + 0x54d,uVar9);
                        sub_DllField_00001758(param_1_c + uVar12 * 0x2e + 0x54d,param_1_c[2],param_1_c[3],0,0);
                        {
                            bool *at_1 = (bool *)(param_1_c + uVar12 * 0x2e + 0x565);
                            *at_1 = uVar10 >= 3;
                        }
                        uVar9 = sub_DllField_00000F80(&uStack_34, 0);
                        puVar11 = param_1_c + uVar12 * 0x2e + 0x53a;
                    } else {
                        *(bool *)(param_1_c + uVar12 * 0x2e + 0x565) = uVar10 >= 3;
                        uVar9 = sub_DllField_00000F80(&uStack_34, 0);
                        puVar11 = param_1_c + uVar12 * 0x2e + 0x53a;
                    }
                    sub_DllField_00001750(puVar11,uVar9);
                    sub_DllField_00001758(puVar11,param_1_c[2],param_1_c[3],*puStack_2c,0);
                    iVar8 = sub_DllField_00001758(puVar11,param_1_c[2],param_1_c[3],0,1);
                    if (iVar8 == 0) {
                        undefined4 * puVar11_in = puVar11;
                        sub_DllField_000017D8(puVar11_in);
                        sub_DllField_00000420(0, 0, 0);
                        *(undefined1 *)(param_1_c + uVar12 * 0x2e + 0x560) = 3;
                    } else {
                        *(undefined1 *)(param_1_c + uVar12 * 0x2e + 0x560) = 3;
                    }
                    param_1_c[uVar12 * 0x2e + 0x561] = param_1_c[uVar12 * 0x2e + 0x563];
                    *pcVar13 = '\0';
                    param_1_c[uVar12 * 0x2e + 0x563] = 0;
                    param_1_c[uVar12 * 0x2e + 0x564] = 0;
                    sub_DllField_000017D0(&uStack_34);
                }
            }
        } else if ((*pcVar13) == '\x04') {
            {
                uVar10 = uVar12 & 0xff;
                sub_DllField_00001768(param_1_c + uVar10 * 0x2e + 0x53a,0);
                if (*(unsigned char *)(param_1_c + uVar10 * 0x2e + 0x565) == '\0') {
                    _ZdlPv(param_1_c[uVar10 * 0x2e + 0x539]);
                    param_1_c[uVar10 * 0x2e + 0x539] = 0;
                } else {
                    sub_DllField_00001768(param_1_c + uVar10 * 0x2e + 0x54d,0);
                    _ZdlPv(param_1_c[uVar10 * 0x2e + 0x539]);
                    param_1_c[uVar10 * 0x2e + 0x539] = 0;
                }
                *(undefined1 *)(param_1_c + uVar12 * 0x2e + 0x560) = 0;
                param_1_c[uVar12 * 0x2e + 0x561] = 0;
                *pcVar13 = '\0';
                param_1_c[uVar12 * 0x2e + 0x563] = 0;
                param_1_c[uVar12 * 0x2e + 0x564] = 0;
            }
        }
        uVar12 = uVar12 + 1;
    } while ((u32)uVar12 < (u32)0x22);
    return;
}

