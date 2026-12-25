//! DllKawaigari:0x000035EC sub_DllKawaigari_000035EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllKawaigari:0x000035EC sub_DllKawaigari_000035EC
extern "C" bool sub_DllKawaigari_000035EC(int *param_1, const u8 *param_2)
{
    int *p = param_1 + 1;
    int *limit = param_1 + 0x16;
    const int *idxs = param_1 + 0x2a;
    const int *rec = param_1 + 0xbc;
    const s8 (*res)[32] = (const s8 (*)[32])(param_1 + 0x396);
    int count = *param_1;
    int sum = 0;
    int i = 0;
    if (0 < count) {
        do {
            int j = p[0];
            int lim = p[1];
            if (j < lim) {
                for (;;) {
                    const int *r = rec + j * 5;
                    int th = param_2[idxs[j]] - 8;
                    int th_t36 = th;
                    int mask = (int)(param_2[r[0]] < th_t36) | (int)(param_2[r[1]] < th_t36) << 1 | (int)(param_2[r[2]] < th_t36) << 2 | (int)(param_2[r[3]] < th_t36) << 3 | (int)(param_2[r[4]] < th_t36) << 4;
                    sum = sum + res[j][mask];
                    j = j + 1;
                    if (j < lim) {
                        continue;
                    }
                    break;
                }
            }
            if (sum < *limit) {
                break;
            }
            limit = limit + 1;
            i = i + 1;
            p = p + 1;
        } while (i < count);
    }
    return count == i;
}
