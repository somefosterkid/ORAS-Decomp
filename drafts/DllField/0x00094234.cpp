//@flags: fpreg
//! DllField:0x00094234 sub_DllField_00094234
#include "types.h"
template <class T, class U> static inline T k6_clamp0(T v, U k) { if (v <= k) v = k; return v; }

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_00000188(int);
extern "C" undefined4 * sub_DllField_000001C8(u32 size);
extern const int data_00094378[];
static __forceinline void Piece1(undefined4 *param_1, undefined4 *puVar3, uint uVar2, uint uVar9) { ( ( undefined4 * * ) param_1 ) [ 3 ] = puVar3 + uVar2 ; ( ( undefined4 * * ) param_1 ) [ 4 ] = puVar3 + uVar9 ; }
extern "C" undefined4 * sub_DllField_00094234(u16 param_2, undefined4 * param_1, int * param_3, s32 arg0) {
    uint uVar1;
    uint uVar2;
    undefined4 *puVar3;
    undefined4 *puVar4;
    undefined4 *puVar6;
    undefined4 *puVar7;
    undefined4 *piVar8;
    uint uVar9;
    param_1[2] = 0;
    piVar8 = param_1 + 2;
    param_1[3] = 0;
    param_1[4] = 0;
    *(const void **)param_1 = data_00094378;
    undefined4 * h4 = param_1;
    *(undefined1 *)(h4 + 1) = param_2;
    if ((undefined4 *)arg0 != piVar8) {
        uVar1 = param_3[1] - *param_3 >> 2;
        u16 h2 = (s8)uVar1;
        int * h8 = param_3;
        if (((param_1[4] - *piVar8) >> 2) < uVar1) {
            // grow: allocate new storage, copy-construct, release the old block
            uVar2 = param_1[3] - *piVar8 >> 2;
            u32 h7 = uVar2 + (uVar2 >> 1) + (uVar2 >> 3);
            uVar9 = h7;
            u32 h3 = (s16)uVar2 + 0x20;
            if (uVar9 < h3) {
                uVar9 = h3;
            }
            uVar9 = k6_clamp0(uVar9, h2);
            puVar3 = (undefined4 *)sub_DllField_000001C8(uVar9 << 2);
            puVar7 = (undefined4 *)param_3[1];
            puVar4 = puVar3;
            puVar6 = (undefined4 *)*param_3;
            if (puVar6 != puVar7) {
                for (;;) {
                    if (puVar4 != (undefined4 *)0x0) {
                        *puVar4 = *puVar6;
                    }
                    puVar4 = puVar4 + 1;
                    puVar6 = puVar6 + 1;
                    if (!(puVar6 != puVar7)) {
                        break;
                    }
                }
            }
            sub_DllField_00000188(*piVar8);
            *piVar8 = (int)puVar3;
            uVar2 = (h8[1] - *h8) >> 2;
            Piece1(param_1, puVar3, uVar2, uVar9);
        } else {
            // fits in the current capacity: copy the elements over the existing storage
            undefined4 *dst = (undefined4 *)*piVar8;
            u8 h1 = *param_3;
            undefined4 *src = (undefined4 *)*param_3;
            int n = (int)uVar1;
            for (int i = 0; i < n; i++) {
                undefined4 * src_in = src;
                dst[i] = src_in[i];
            }
            u32 h5 = (param_3[1] - h1) >> 2;
            uVar2 = h5;
            puVar3 = (undefined4 *)*piVar8 + uVar2;
            ((undefined4 * *)param_1)[3] = puVar3;
            s32 h6 = param_1[3];
            param_1[4] = h6;
        }
    }
    return param_1;
}
