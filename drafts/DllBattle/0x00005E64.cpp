//! DllBattle:0x00005E64 sub_DllBattle_00005E64
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(...);
extern "C" int sub_DllBattle_000003A8(...);
extern "C" u32 sub_DllBattle_000003E0(...);
extern "C" int sub_DllBattle_0000A66C(...);
extern "C" void sub_DllBattle_00079030(...);
extern "C" uint sub_DllBattle_000793D4(...);
extern "C" int sub_DllBattle_00079530(...);
extern "C" int sub_DllBattle_000795DC(...);
extern "C" u8 sub_DllBattle_00079794(...);
extern "C" int sub_DllBattle_000797F8(...);
extern "C" int sub_DllBattle_00079A5C(...);
static undefined4 sub_DllBattle_00005E64_body(undefined4 *param_1, int param_2, uint param_3, byte *param_4, s32 k0) {
    {
        u8 cVar2;
        int iVar3;
        byte abStack_38 [4];
        undefined2 auStack_34 [2];
        byte abStack_30 [4];
        byte abStack_2c [4];
        byte *pBuf = abStack_38;
        undefined2 *pHw = auStack_34;
        abStack_38[0] = k0;
        int param_2_in = param_2;
        auStack_34[0] = 0;
        iVar3 = sub_DllBattle_00079A5C(param_2_in,param_1[0x10]);
        if (iVar3 != 0x127) {
            iVar3 = sub_DllBattle_000797F8(param_1,param_2_in,pBuf,pHw);
            if (iVar3 != 5) {
                return 0;
            }
            abStack_38[0] = k0;
            auStack_34[0] = 0;
        }
        cVar2 = sub_DllBattle_00079794((Unk_main_vtable_005DE89C *)param_1[0x2e]);
        if ((uint)*(byte *)(param_1 + 0x2f) < (uint)(int)cVar2) {
            uint uVar4;
            uVar4 = _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh (*param_1,param_1[2],*(undefined1 *)(param_2_in + 0x19));
            iVar3 = sub_DllBattle_000795DC(*param_1,param_1[2],uVar4 | 0x100,abStack_38);
            if (iVar3 != 0) {
                u32 idxw = sub_DllBattle_000003E0(param_1 + 0x1a);
                u8 idx = (u8)idxw;
                iVar3 = param_1[2];
                uVar4 = (uint)abStack_38[idx];
                if (0x18 <= uVar4) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                iVar3 = iVar3 + uVar4 * 4;
                if (*(int *)(iVar3 + 0x84) == 0) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                iVar3 = *(int *)(iVar3 + 0x84);
                if (iVar3 != 0) {
                    int iVar5;
                    if ((*(byte *)(iVar3 + 0x1b) & 0x40) != 0) {
                        iVar3 = sub_DllBattle_00079530(*param_1,param_1[2],iVar3);
                    }
                    abStack_30[0] = 6;
                    iVar5 = sub_DllBattle_0000A66C(param_1,param_2_in,iVar3,abStack_30);
                    if (iVar5 != 0) {
                        if (abStack_30[0] == 6) {
                            uint uVar10;
                            uVar4 = sub_DllBattle_000793D4(param_1,abStack_2c);
                            *(u32 *)abStack_38 = 10;
                            sub_DllBattle_00079030(param_1,abStack_2c,uVar4,iVar3);
                            for (uVar10 = 0; uVar10 < uVar4; uVar10++) {
                                uint uVar6;
                                bool found = false;
                                for (uVar6 = 0; uVar6 < 6; uVar6 += 2) {
                                    if ((int)*(char *)((int)param_1 + uVar6 + 0x1d4) == ((uint) abStack_2c[uVar10]) || (int)*(char *)((int)param_1 + uVar6 + 0x1d5) == ((uint) abStack_2c[uVar10])) {
                                        found = true;
                                        break;
                                    }
                                }
                                if (!found) {
                                    abStack_30[0] = ((uint) abStack_2c[uVar10]);
                                    break;
                                }
                            }
                            if (abStack_30[0] == 6) {
                                return 0;
                            }
                        }
                        if (param_3 < 6) {
                            *(byte *)((int)param_1 + param_3 + 0x1d4) = abStack_30[0];
                        }
                        *param_4 = abStack_30[0];
                        return 1;
                    }
                    return iVar5;
                }
            }
        }
    }
    return 0;
}

extern "C" bool sub_DllBattle_00005E64(undefined4 * param_1, int param_2, uint param_3, byte * param_4) {
  byte * param_4_l = param_4;
  uint param_3_l = param_3;
    undefined4 * h4 = param_1;
    undefined4 * h3 = h4;
    int h0 = param_2;
    int param_2_l = h0;
    byte * h2 = param_4_l;
    undefined4 h1 = sub_DllBattle_00005E64_body(h3, param_2_l, param_3_l, h2, 31);
    return h1;
}
