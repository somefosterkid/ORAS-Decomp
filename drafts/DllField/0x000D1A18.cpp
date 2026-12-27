//@flags: fpreg
//! DllField:0x000D1A18 sub_DllField_000D1A18
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000002E0(...);
extern "C" int sub_DllField_00000520(...);
extern "C" uint sub_DllField_00000688(int);
extern "C" int sub_DllField_000006D8(const void* a, const void* b);
extern "C" uint sub_DllField_00005850(int, int, int);
extern "C" int sub_DllField_00005858(...);
extern "C" uint sub_DllField_00005860(...);
static inline bool TopBit(const unsigned char *p) {
    return (*p >> 7) != 0;
}

//! DllField:0x000D1A18 sub_DllField_000D1A18
static __forceinline uint Piece1(uint param_2, uint ist_00000000, uint uVar6) { return sub_DllField_00005850(param_2,ist_00000000,uVar6); }
extern "C" uint sub_DllField_000D1A18(u8 *param_1,uint param_2,uint param_3,uint param_4,uint ist_00000000)
{
    bool bVar1;
    uint uVar2;
    int iVar3;
    undefined4 *puVar4;
    uint xo_r2;
    undefined4 *puVar5;
    uint uVar6;
    uint uVar7;
    undefined4 uVar8;
    undefined4 uVar9;
    undefined4 uVar10;
    undefined4 uVar11;
    undefined4 uVar12;
    undefined4 uVar13;
    undefined4 uVar14;
    // param_5 is the fifth argument
    uVar7 = 0;
    for (uVar6 = 0; uVar6 < param_4; uVar6 = uVar6 + 1) {
        uVar2 = Piece1(param_2, ist_00000000, uVar6);
        if (uVar2 != 0) {
            puVar5 = (undefined4 *)(param_3 + uVar7 * 0x38);
            {
                uint ld0 = (uint)(puVar5 + 8);
                iVar3 = sub_DllField_00005858(param_2,ld0,ist_00000000,uVar6);
            }
            if ((iVar3 != 0) && !TopBit((const unsigned char *)puVar5 + 0x27)) {
                // inner index reset below, after the 2E0 call
                sub_DllField_00000520((uint)puVar5,0x1a);
                uint r_ = sub_DllField_00000688(uVar2);
                uVar2 = r_;
                sub_DllField_000002E0(r_, uVar2);
                iVar3 = 0;
                if (*(short *)(param_1 + 8) != 0) {
                    do {
                        bVar1 = sub_DllField_000006D8 ((void *)(*(int *)(param_1 + 4) + iVar3 * 0x38 + 0x28),puVar5 + 10);
                        if ((bVar1) && (uVar2 = sub_DllField_00005860(*(int *)(param_1 + 4) + iVar3 * 0x38,(uint)puVar5), uVar2 != 0)) {
                            puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + iVar3 * 0x38);
                            CopyBlockTo<f32, 14>((f32 *) &*puVar4, (const f32 *) &*puVar5);
                            goto LAB_000d1aa4;
                        }
                        uVar2 = (uint)*(ushort *)(param_1 + 8);
                        iVar3 = iVar3 + 1;
                    } while (iVar3 < (u16)((int)uVar2));
                }
                uVar7 = uVar7 + 1;
                if ((u16)uVar2 + uVar7 == 300) {
                    return uVar7;
                }
            }
        }
LAB_000d1aa4: ;
    }
    return uVar7;
}

