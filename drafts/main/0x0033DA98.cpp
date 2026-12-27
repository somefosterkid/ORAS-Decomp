//! 0x0033DA98 sub_main_0033DA98
#include "types.h"
#include "Unk_DList.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017A828(Unk_DList *, Unk_DNode *);
extern "C" int sub_main_0033DA18(Unk_DllHologramMail_vtable_0000F0F4 *, s32);
//! 0x0033DA98 sub_main_0033DA98
extern "C" void sub_main_0033DA98(int param_1)
{
    Unk_DllHologramMail_vtable_0000F0F4 *pUVar5;
    int iVar1;
    uint uVar2;
    uint h3;
    uint * h1;
    h1 = (uint *)(param_1 + 0x44);
    s32 iVar3;
    uint uVar4;
    h3 = *h1;
    uVar4 = h3;
    uint h6 = uVar4;
    if (h6 != 0) {
        s32 h8 = (u16)param_1 + 0x48;
        s32 h7 = 0;
        s32 h5 = (u16)(h8);
        param_1 = h5;
        uVar2 = h7;
        for (; uVar2 < h6; uVar2 = uVar2 + 1) {
            s32 h4 = param_1 + 4;
            param_1 = *(int *)(h4);
            int param_1_t93 = param_1;
            iVar3 = *(int *)(param_1_t93 + -4);
            if ((pUVar5 = *(Unk_DllHologramMail_vtable_0000F0F4 **)(iVar3 + 0x40)) != (Unk_DllHologramMail_vtable_0000F0F4 *)0x0) {
                Unk_DllHologramMail_vtable_0000F0F4 * h0 = pUVar5;
                iVar1 = sub_main_0033DA18(h0,iVar3);
                if (iVar1 != 0) {
                    Unk_DList * arg0_31 = (Unk_DList *)(pUVar5->unk_2E + 0x16);
                    sub_main_0017A828(arg0_31,(Unk_DNode *)(iVar3 + 0x38));
                }
                s32 h2 = iVar3 + 0x40;
                *(undefined4 *)(h2) = 0;
            }
        }
    }
    return;
}

