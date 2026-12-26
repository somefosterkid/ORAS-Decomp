//! DllSequence:0x000113C8 sub_DllSequence_000113C8
#include "types.h"
#include "Unk_main_vtable_005E1930.h"
struct Unk_FieldCamParams;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_000002B8(Unk_FieldCamParams* self, f32 v);
extern "C" void sub_DllSequence_000017A8(undefined4 *, int, Unk_main_vtable_005E1930 *, Unk_main_vtable_005E1930 *, int, int);
extern "C" void sub_DllSequence_0000A3A4(undefined4 *, int, s32);
static __forceinline int Value1(u8 *param_1_1) { int r = * ( int * ) ( param_1_1 + 0xc ); return r; }
static __forceinline void Call1(undefined4 * a0, int a1, Unk_main_vtable_005E1930 * a2, int a4, Unk_main_vtable_005E1930 * a3, const s32 &a5) { sub_DllSequence_000017A8(a0, a1, a2, a3, a4, a5); }
extern "C" void sub_DllSequence_000113C8(u8 *param_1)
{
    int rp19_0;
    int rp33_1;
    int *piVar1;
    int iVar2;
    undefined4 *puVar3;
    Unk_main_vtable_005E1930 *pUVar4;
    Unk_main_vtable_005E1930 *pUVar5;
    int iVar6;
    float fVar7;
    pUVar5 = *(Unk_main_vtable_005E1930 **)(param_1 + 0x2c);
    iVar6 = *(int *)(param_1 + 0x10);
    {
        int c11_0 = *(int *)(param_1 + 0x158);
        {
            int c14_0 = *(int *)(param_1 + 0x18);
            s32 h2 = c11_0 + c14_0 * 0x18 + 4;
            iVar2 = *(int *)(h2);
        }
    }
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0xc) + 0x14c);
    pUVar4 = *(Unk_main_vtable_005E1930 **)(*(int *)(param_1 + 0xc) + 0x280);
    sub_DllSequence_0000A3A4(puVar3,iVar2, 4);
    Call1(puVar3, iVar2, pUVar4, iVar6, pUVar5, 1);
    u32 h4 = *(int *)(param_1 + 0xc);
    iVar6 = h4;
    if (*(int *)(iVar6 + 0x80) != 0) {
        f32 h0 = 0.0;
        rp19_0 = iVar6 + 0x14c;
        int h3 = (u16)rp19_0;
        piVar1 = *(int **)(h3);
        fVar7 = h0;
        if ((int *)(h3) != piVar1) {
            do {
                if (piVar1[-1] == iVar2) {
                    u32 h1 = piVar1[-2];
                    if (h1 != 0) {
                        sub_DllSequence_000002B8(0, 0);
                    }
                    break;
                }
                piVar1 = (int *)*piVar1;
            } while (piVar1 != (int *)(iVar6 + 0xc));
        }
        if (*(int *)(param_1 + 0x20) == *(int *)(param_1 + 0x1c)) {
            iVar6 = Value1(param_1);
            int h5 = *(int *)(param_1 + 0x1c);
            rp33_1 = iVar6 + 0x158;
            piVar1 = *(int **)(rp33_1);
            iVar2 = iVar2;
            if (piVar1 != (int *)(rp33_1)) {
                do {
                    if (piVar1[-1] == iVar2) {
                        if (piVar1[-2] != 0) {
                            s32 h7 = piVar1[-2] + 0x1c;
                            float h8 = *(float *)(h7);
                            fVar7 = h8;
                        }
                        break;
                    }
                    piVar1 = (int *)*piVar1;
                } while (piVar1 != (int *)(iVar6 + 0x158));
            }
            *(int *)(param_1 + 0x20) = (int)fVar7 + h5;
        }
    }
    return;
}

