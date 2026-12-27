//! DllSangoZukan:0x00002EB4 sub_DllSangoZukan_00002EB4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSangoZukan_000002E0(...);
extern "C" int sub_DllSangoZukan_00000300(...);
extern "C" int sub_DllSangoZukan_00000320(int, int, int);
extern "C" int sub_DllSangoZukan_00000328(undefined4, int, float);
extern "C" int sub_DllSangoZukan_00000330(int, int, int);
extern "C" int sub_DllSangoZukan_000003D8(int, int, int, int);
extern "C" int sub_DllSangoZukan_000003E0(undefined4, int, float);
static __forceinline void Piece1(u8 *param_1, s32 val1) { * ( undefined4 * ) ( param_1 + 0x34 ) = val1 ; * ( undefined4 * ) ( param_1 + 0x38 ) = 0 ; }
static __forceinline void Piece2(u8 *param_1) { * ( bool * ) ( * ( int * ) ( param_1 + 0x18 ) + 100 ) = * ( int * ) ( param_1 + 0x40 ) != 0 ; }
extern "C" void sub_DllSangoZukan_00002EB4(u8 *param_1)
{
    s32 h8 = 0;
    u8 * h4 = param_1;
    int iVar1;
    if (*(int *)(param_1 + 0x38) == 0) {
        if (*(int *)(param_1 + 0x44) == 1) {
            iVar1 = sub_DllSangoZukan_000002E0 (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + 0x40) + 0x40),0);
            *(byte *)(iVar1 + 0xb7) = *(byte *)(iVar1 + 0xb7) & 0xfe | 1;
            iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x40);
            sub_DllSangoZukan_00000320(*(undefined4 *)(iVar1 + 0x40),0,1);
            sub_DllSangoZukan_00000328(*(undefined4 *)(iVar1 + 0x40), 0, 0.0f);
            sub_DllSangoZukan_000003E0(*(undefined4 *)(iVar1 + 0x40), 0, 1.0f);
            sub_DllSangoZukan_00000330(*(undefined4 *)(iVar1 + 0x40),0,1);
            *(undefined4 *)(iVar1 + 0x60) = 1;
        } else {
            sub_DllSangoZukan_000003D8(2,0,8, 0);
        }
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
        return;
    }
    if (*(int *)(param_1 + 0x44) == 1) {
        int * h1 = (int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x40) + 0x60);
        iVar1 = *h1;
        switch (iVar1) {
        case 0:
        case 3:
            s32 h5 = *(int *)(param_1 + 0x18) + 0x58;
            {
                *(undefined4 *)(h5) = 1;
                Piece2(param_1);
                u8 * h9 = param_1;
                *(undefined4 *)(h9 + 0x34) = h8;
                u8 *param_1_34 = param_1 + 0x34;
                *(undefined4 *)(param_1_34 + 0x4) = 0;
                *(undefined4 *)(param_1_34 + 0x8) = 0;
                return;
            }
            break;
        }
    } else {
        iVar1 = sub_DllSangoZukan_00000300(*(u32 *)((u8 *)param_1 + 0x44), *(u32 *)((u8 *)param_1 + 0x38));
        if (iVar1 != 0) {
            u8 * h2 = param_1 + 0x18;
            int * h7 = (int *)(h2);
            undefined4 * h0 = (undefined4 *)(param_1 + 0x48);
            int * h6 = (int *)(param_1 + 0x18);
            *(undefined4 *)(*h7 + 0x58) = 5;
            *(undefined4 *)(*h6 + 0x5c) = *h0;
            u8 * h3 = h4;
            Piece1(h3, 0);
            *(undefined4 *)(h3 + 0x3c) = 0;
        }
    }
    return;
}

