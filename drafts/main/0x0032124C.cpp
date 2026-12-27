//! 0x0032124C sub_main_0032124C
#include "types.h"
#include "Unk_main_vtable_005DBDD0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_0032275C(...);
extern "C" int * sub_main_00328FEC(...);
//! 0x0032124C sub_main_0032124C
extern "C" void sub_main_0032124C(Unk_main_vtable_005DBDD0 *param_1,int *param_2,undefined4 param_3, undefined1 param_4) {
    Unk_main_vtable_005DBDD0 *param_1_s2;
    Unk_main_vtable_005DBDD0 *param_1_s;
    s32 iVar1;
    int iVar2;
    void * h6 = (void *)0x0;
    uint uVar3;
    void *pvVar4;
    void *pvVar5;
    void*v_c94;
    param_1_s2 = param_1;
    param_1_s = param_1;
    pvVar5 = h6;
    v_c94 = param_1->m_c;
    pvVar4 = v_c94;
    u32 h3 = (int)pvVar4;
    s32 h2 = h3 + 0x10;
    uVar3 = 0;
    int * h1 = (int *)(h2);
    iVar1 = *h1;
    while (uVar3 < *(ushort *)((int)pvVar4 + 0xe)) {
        iVar2 = *(int *)((int)pvVar4 + (s16)iVar1 + uVar3 * 4) + (int)pvVar4;
        if (*(char *)(iVar2 + 0x15) == '\0') {
            iVar2 = (**(code **)(*param_2 + 0x2c))(param_2,iVar2,param_3);
            if (iVar2 != 0) {
                if ((pvVar5 != (void *)0x0 || (pvVar5 = param_1->m_18, pvVar5 != (void *)0x0)) && pvVar5 < (void *)((int)param_1->m_18 + (uint)param_1->m_1c * 0x10)) {
                    do {
                        int h4 = (int)pvVar5;
                        if (*(int *)(h4 + 8) != 0) {
                            pvVar5 = (void *)((int)pvVar5 + 0x10);
                        } else {
                            if (pvVar5 == (void *)0x0) {
                                return;
                            }
                            *(Unk_main_vtable_005DBDD0 **)((int)pvVar5 + 8) = param_1_s2;
                            *(short *)((int)pvVar5 + 0xc) = (short)uVar3;
                            *(undefined1 *)((int)pvVar5 + 0xe) = param_4;
                            sub_main_0032275C(iVar2,pvVar5);
                            pvVar5 = (void *)((int)pvVar5 + 0x10);
                            if (pvVar5 == (void *)0x0) {
                                return;
                            }
                            if (pvVar5 == (void *)0x0) {
                                return;
                            }
                            goto L6;
                        }
                    } while (pvVar5 < (void *)((int)param_1_s2->m_18 + (uint)param_1_s2->m_1c * 0x10));
                }
                pvVar5 = (void *)0x0;
                goto L6;
            }
        } else {
            iVar2 = (**(code **)(*param_2 + 0x34))(param_2,iVar2,param_3);
            if (iVar2 != 0) {
                if ((pvVar5 != (void *)0x0 || (pvVar5 = param_1_s2->m_18, pvVar5 != (void *)0x0)) && pvVar5 < (void *)((int)param_1_s2->m_18 + (uint)param_1_s2->m_1c * 0x10)) {
                    do {
                        int h0 = (int)pvVar5;
                        if (*(int *)((int)pvVar5 + 8) == 0) {
                            if (pvVar5 == (void *)0x0) {
                                return;
                            }
                            *(Unk_main_vtable_005DBDD0 **)((int)pvVar5 + 8) = param_1_s;
                            *(short *)(h0 + 0xc) = (short)uVar3;
                            *(undefined1 *)(h0 + 0xe) = param_4;
                            sub_main_00328FEC(iVar2,pvVar5);
                            pvVar5 = (void *)((u16)h0 + 0x10);
                            if (pvVar5 == (void *)0x0) {
                                return;
                            }
                            if (pvVar5 == (void *)0x0) {
                                return;
                            }
                            goto L6;
                        } else {
                            pvVar5 = (void *)((int)pvVar5 + 0x10);
                        }
                    } while (pvVar5 < (void *)((int)param_1_s->m_18 + (uint)param_1_s->m_1c * 0x10));
                }
                pvVar5 = (void *)0x0;
                if (pvVar5 == (void *)0x0) {
                    return;
                }
            }
        }
L6:
        ;
        uVar3 = (uVar3 + 1) & 0xffff;
    }
}

