//@flags: fpreg
//! DllSangoZukan:0x00008224 sub_DllSangoZukan_00008224
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"
#include "Unk_Rec12_DllSangoZukan_00000580.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllSangoZukan_00037EC0[];
extern "C" int _ZdlPv(...);
extern "C" int sub_DllSangoZukan_00000210(int, int);
extern "C" int sub_DllSangoZukan_000003E8(...);
extern "C" int sub_DllSangoZukan_00000550(int);
extern "C" char sub_DllSangoZukan_00000558(int);
extern "C" int sub_DllSangoZukan_00000560(int);
extern "C" int sub_DllSangoZukan_00000568(int);
extern "C" undefined1 sub_DllSangoZukan_00000570(...);
extern "C" int sub_DllSangoZukan_00000578(...);
extern "C" int sub_DllSangoZukan_00000580(int, float *);
extern "C" int sub_DllSangoZukan_00000588(int, undefined4 *);
extern "C" int sub_DllSangoZukan_00000590(...);
extern "C" int sub_DllSangoZukan_00000598(int, int);
extern "C" int sub_DllSangoZukan_000005A0(int, int);
template <class P> static inline int ihvc_4(P p) { return (**(code **)(*p + 4))(p); }
template <class P> static inline int ihvc_8(P p) { return (**(code **)(*p + 8))(p); }
template <class P> static inline int ihvc_0xc(P p) { return (**(code **)(*p + 0xc))(p); }
extern "C" void sub_DllSangoZukan_00008224(Unk_DllSangoZukan_vtable_00030B40 *param_1)
{
    byte cVar1;
    undefined1 uVar2;
    int iVar3;
    undefined4 *puVar4;
    int *piVar5;
    int *piVar6;
    int *piVar7;
    int iVar8;
    int iVar9;
int iStack_58[9];
    undefined4 uStack_54;
    undefined4 uStack_50;
    undefined4 uStack_4c;
    undefined4 uStack_48;
    float uStack_44;
    Unk_Rec12_DllSangoZukan_00000580 rec_40;
    piVar5 = (int *)(((u8 *)param_1) + 0x1990);
    iVar8 = 7;
    iVar9 = 4;
    cVar1 = '\x02';
    if ((int *)*piVar5 != (int *)0x0) {
        iVar8 = ihvc_8((int *)*piVar5);
        iVar9 = sub_DllSangoZukan_00000550(*piVar5);
    }
    piVar6 = (int *)(((u8 *)param_1) + 0x1994);
    if (*piVar6 != 0) {
        cVar1 = sub_DllSangoZukan_00000558(*piVar6);
    }
    iVar3 = (*(int *)&param_1->m_4c);
    piVar7 = (int *)(((u8 *)param_1) + 0x199c);
    if (iVar3 == 10) {
        iStack_58[0] = *piVar7;
        uVar2 = sub_DllSangoZukan_00000570(**(int **)(*(int *)(((u8 *)param_1) + 0x18) + 0x10) + 0x14f68);
        uStack_54 = (uint)((u32)(0xb) << 8 | (u32)(u8)(uVar2));
        uStack_4c = 0xffffffff;
        uStack_50 = 0;
        rec_40.m_0 = 4e+01f;
        sub_DllSangoZukan_00000578(*piVar5,&iStack_58[0], -1);
        rec_40.m_4 = 0;
        rec_40.m_8 = 0;
        sub_DllSangoZukan_00000580(*piVar5,&rec_40.m_0);
        uStack_48 = 0x43a00000;
        uStack_44 = 6e+01f;
        sub_DllSangoZukan_00000588(*piVar5,&uStack_48);
    } else {
        if (iVar3 == 0xb) {
            if (iVar8 != 1 || iVar9 != 0) {
                return;
            }
            iVar9 = sub_DllSangoZukan_00000210(0xc,*(undefined4 *)(((u8 *)param_1) + 8));
            iVar8 = 0;
            if (iVar9 != 0) {
                puVar4 = *(undefined4 **)(((u8 *)param_1) + 0x18);
                uStack_48 = 0xfffffff6;
                uStack_44 = 0.0f;
                rec_40.m_0 = 0.0f;
                uStack_54 = 1;
                *(const void **)&(iStack_58[0]) = data_DllSangoZukan_00037EC0;
                rec_40.m_4 = 0;
                uStack_50 = 1;
                uStack_4c = 0xa0;
                iVar8 = sub_DllSangoZukan_00000590 (iVar9,*(undefined4 *)(((u8 *)param_1) + 8),*(undefined4 *)(((u8 *)param_1) + 0xc),*puVar4 ,puVar4[2],*(undefined4 *)(puVar4[7] + 0x50));
            }
            *piVar6 = iVar8;
            sub_DllSangoZukan_00000598(iVar8,0);
            (*(int *)&param_1->m_4c) = (*(int *)&param_1->m_4c) + 1;
        } else if (iVar3 != 0xc) {
            if (iVar3 != 0xd) {
                return;
            }
            iVar8 = sub_DllSangoZukan_00000560(*piVar5);
            if (iVar8 == 0) {
                return;
            }
            if (*piVar6 != 0) {
                sub_DllSangoZukan_00000568(*piVar6);
                _ZdlPv();
                *piVar6 = 0;
            }
            if ((int *)*piVar5 != (int *)0x0) {
                ihvc_4((int *)*piVar5);
                *piVar5 = 0;
            }
            if ((int *)*piVar7 != (int *)0x0) {
                ihvc_4((int *)*piVar7);
                *piVar7 = 0;
            }
            if (*(char *)(((u8 *)param_1) + 0x1998) == '\0') {
                sub_DllSangoZukan_000003E8 (*(undefined4 *)(*(int *)(*(int *)(((u8 *)param_1) + 0x18) + 0x30) + 0x20),1);
                param_1->m_48 = 0;
                *(byte *)(*(int *)(((u8 *)param_1) + 0x44) + 0xb7) = *(byte *)(*(int *)(((u8 *)param_1) + 0x44) + 0xb7) & 0xfe;
                *(undefined4 *)(((u8 *)param_1) + 0x214) = 0;
                *(undefined4 *)(*(int *)(((u8 *)param_1) + 0x18) + 0xbfc) = 0;
            } else {
                {
                    u8 *sb0 = ((u8 *)param_1) + 0x20C;
                    *(undefined4 *)(sb0 + 0x0) = 1;
                    *(undefined4 *)(sb0 + 0x4) = 5;
                }
                {
                    undefined4 *at_4 = (undefined4 *)(((u8 *)param_1) + 0x204);
                    *at_4 = 0;
                }
                *(undefined4 *)(((u8 *)param_1) + 0x200) = 4;
                *(undefined4 *)(((u8 *)param_1) + 0x208) = 0;
            }
            (*(int *)&param_1->m_4c) = (*(int *)&param_1->m_4c) + 1;
            return;
        }
        if (cVar1 == '\x02') {
            {
                return;
            }
        } else if (cVar1 != '\0') {
            {
                *(undefined1 *)(((u8 *)param_1) + 0x1998) = 0;
            }
        } else {
            {
                *(undefined1 *)(((u8 *)param_1) + 0x1998) = 1;
            }
        }
        sub_DllSangoZukan_000005A0(*piVar6,0);
        ihvc_0xc((int *)*piVar5);
    }
LAB_000084f4:
    (*(int *)&param_1->m_4c) = (*(int *)&param_1->m_4c) + 1;
    return;
}

