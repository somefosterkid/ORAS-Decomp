//@flags: fpreg
//! DllSkyTrip:0x000077B8 sub_DllSkyTrip_000077B8
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int G6_fbits(float x) { return *(int *)&x; }
static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }
extern "C" int sub_DllSkyTrip_000004F0(...);
extern "C" int sub_DllSkyTrip_000004F8(...);
extern "C" float sub_DllSkyTrip_00006A38(int param_1, float x, float z);
extern "C" undefined4 sub_DllSkyTrip_0000704C(u8 *, float *);
extern undefined4 data_DllSkyTrip_0000006C[];
extern u8 data_DllSkyTrip_0000DD20[];
extern u8 data_DllSkyTrip_0001141C[];
extern u8 data_00011410[];
extern "C" void sub_DllSkyTrip_000077B8(u8 *param_1)
{
    undefined4 *puVar1;
    float fVar6;
    uint uVar7;
    int iVar8;
    int iVar9;
    float fVar10;
    int iVar4;
    float fVar11;
    float fVar12;
    float fVar13;
    float fVar15;
    Vec3 fStack_38;
    fVar6 = 0.000000000e+00f;
    puVar1 = data_DllSkyTrip_0000006C;
    if (((*(uint *)(data_00011410 + 0xc) & 1) == 0) && (sub_DllSkyTrip_000004F0(((int)data_DllSkyTrip_0001141C)) != 0)) {
        (*(Vec3 *)(puVar1 + 0)).Set(-1e+02f, fVar6, -1e+02f);
        (*(Vec3 *)(puVar1 + 3)).Set(1e+02f, fVar6, -1e+02f);
        (*(Vec3 *)(puVar1 + 6)).Set(-1e+02f, fVar6, 1e+02f);
        (*(Vec3 *)(puVar1 + 9)).Set(1e+02f, fVar6, 1e+02f);
        (*(Vec3 *)(puVar1 + 0xc)).Set(fVar6, fVar6, -1e+02f);
        (*(Vec3 *)(puVar1 + 0xf)).Set(-1e+02f, fVar6, fVar6);
        (*(Vec3 *)(puVar1 + 0x12)).Set(1e+02f, fVar6, fVar6);
        (*(Vec3 *)(puVar1 + 0x15)).Set(fVar6, fVar6, 1e+02f);
        (*(Vec3 *)(puVar1 + 0x18)).Set(fVar6, fVar6, fVar6);
        sub_DllSkyTrip_000004F8(((int)data_DllSkyTrip_0001141C));
    }
    iVar4 = ((int)data_DllSkyTrip_0000DD20);
    uVar7 = 0;
    iVar8 = iVar4 + 0x24;
    float fVar14;
    iVar9 = iVar8 + 0x24;
    fVar13 = 5.000000000e+02f;
    fVar14 = 1.000000015e-01f;
    fVar15 = 5.000000000e+00f;
    do {
        float *pfVar5;
        pfVar5 = (float *)(puVar1 + uVar7 * 3);
        fStack_38 = *(Vec3 *)pfVar5;
        u8 * h1 = param_1;
        sub_DllSkyTrip_0000704C(h1,&fStack_38.x);
        fVar10 = sub_DllSkyTrip_00006A38(*(int *)(h1 + 0x164), *(float *)(h1 + 0xc) + fStack_38.x, *(float *)(h1 + 0x14) + fStack_38.z);
        fVar11 = *(float *)(h1 + 0x10);
        if (fVar10 < fVar6) {
            fVar10 = fVar13;
        }
        if (fVar11 < fVar10) {
            fVar12 = *(float *)(iVar4 + uVar7 * 4);
            s32 h0 = 4;
            fVar10 = (fVar10 - fVar11) * fVar12;
            fVar12 = fVar10 * fVar14 * fVar12;
            u8 * h3 = h1 + 0x24;
            u32 h2 = iVar9 + uVar7 * h0;
            *(float *)(h1 + 0x10) = fVar11 + fVar10;
            *(float *)(h3) = *(float *)(h1 + 0x24) + *(float *)(iVar8 + uVar7 * 4) * fVar12;
            *(float *)(h1 + 0x38) = *(float *)(h1 + 0x38) + *(float *)(h2) * fVar12;
            *(float *)(h1 + 0x60) = *(float *)(h1 + 0x60) - fVar12 * fVar15;
        }
        uVar7 = uVar7 + 1;
    } while (uVar7 < 9);
    fVar6 = *(float *)(param_1 + 0x10);
    if ((s32)(5.000000000e+03f) < (s32)(G6_fbits(fVar6))) {
        *(float *)(param_1 + 0x10) = fVar6 + (5.000000000e+03f - fVar6) * 5.000000075e-02f;
    }
    return;
}
