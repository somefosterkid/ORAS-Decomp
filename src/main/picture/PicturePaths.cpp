//@flags: fpreg
// The path strings of the picture folders: each is built at the first call and kept.
#include "types.h"
#include "gdata/main/glob_Unk_data_0062AC90.h"

struct Unk_PathSource_0062F864 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual s32 v4();
};

extern "C" {
wchar_t *sub_main_001003CC(wchar_t *dst, const wchar_t *src);   // copies a string
wchar_t *sub_main_00102DEC(wchar_t *dst, const wchar_t *src);   // appends a string
s32 sub_main_00413710(void);
s32 sub_main_004147F0(void);
s32 sub_main_00414990(void);
extern Unk_PathSource_0062F864 *data_0062F864;
extern const wchar_t *data_0062AC60;
extern const wchar_t *data_0062AC78;
extern const wchar_t *data_0062AC7C;
extern const wchar_t *data_0062C190;
extern const wchar_t *data_0062C198;
extern const wchar_t *data_0062C1E0;
extern const wchar_t *data_0062C1E4;
extern const wchar_t *data_0062C1E8;
extern const wchar_t data_005B0870[];
extern const wchar_t data_005B089C[];

// one after the other in the game's zero-filled data, the lengths are the distances of the addresses
wchar_t data_0068DDF4[11];
wchar_t data_0068DE0A[11];
wchar_t data_0068DE20[11];
wchar_t data_0068DE36[59];
wchar_t data_0068DEAC[59];
wchar_t data_0068DF22[59];
wchar_t data_0068DF98[59];
wchar_t data_0068E00E[40];
wchar_t data_0068E05E[40];
wchar_t data_0068E0AE[46];
wchar_t data_0068E10A[41];
}

static inline const wchar_t *Root0()
{
    if (!data_0062AC90.m_0) {
        sub_main_001003CC(data_0068DDF4, data_0062AC7C);
        sub_main_00102DEC(data_0068DDF4, data_005B0870);
        data_0062AC90.m_0 = 1;
    }
    return data_0068DDF4;
}

static inline const wchar_t *Root1()
{
    if (!data_0062AC90.m_1) {
        sub_main_001003CC(data_0068DE0A, data_0062AC78);
        sub_main_00102DEC(data_0068DE0A, data_005B0870);
        data_0062AC90.m_1 = 1;
    }
    return data_0068DE0A;
}

static inline const wchar_t *Root2()
{
    if (!data_0062AC90.m_2) {
        sub_main_001003CC(data_0068DE20, data_0062AC60);
        sub_main_00102DEC(data_0068DE20, data_005B0870);
        data_0062AC90.m_2 = 1;
    }
    return data_0068DE20;
}

//! 0x00413548 sub_main_00413548
extern "C" const wchar_t *sub_main_00413548(s32 type)
{
    if (!data_0062AC90.unk_6[3]) {
        sub_main_001003CC(data_0068E0AE, Root1());
        sub_main_001003CC(data_0068E0AE + sub_main_004147F0(), data_0062C190);
        sub_main_001003CC(data_0068E10A, Root2());
        sub_main_001003CC(data_0068E10A + sub_main_00413710(), data_0062C198);
        data_0062AC90.unk_6[3] = 1;
    }
    switch (type) {
    case 0:
        return data_0068E0AE;
    case 1:
        return data_0068E10A;
    default:
        return data_005B089C;
    }
}

//! 0x00413660 sub_main_00413660
extern "C" const wchar_t *sub_main_00413660(s32 type)
{
    if (!data_0062AC90.unk_6[1]) {
        sub_main_001003CC(data_0068DF22, sub_main_00413548(0));
        sub_main_00102DEC(data_0068DF22, L"/");
        sub_main_00102DEC(data_0068DF22, data_0062C1E8);
        sub_main_001003CC(data_0068DF98, sub_main_00413548(1));
        sub_main_00102DEC(data_0068DF98, L"/");
        sub_main_00102DEC(data_0068DF98, data_0062C1E8);
        data_0062AC90.unk_6[1] = 1;
    }
    return type == 0 ? data_0068DF22 : type == 1 ? data_0068DF98 : L"";
}

//! 0x0041485C sub_main_0041485C
extern "C" const wchar_t *sub_main_0041485C(s32 type)
{
    if (!data_0062AC90.unk_6[2]) {
        if (data_0062F864->v4() == 0) {
            data_0068E00E[0] = 0;
        } else {
            sub_main_001003CC(data_0068E00E, Root0());
            sub_main_001003CC(data_0068E00E + sub_main_00414990(), data_0062C1E0);
        }
        sub_main_001003CC(data_0068E05E, Root2());
        sub_main_001003CC(data_0068E05E + sub_main_00413710(), data_0062C1E0);
        data_0062AC90.unk_6[2] = 1;
    }
    switch (type) {
    case 0:
        return data_0068E00E;
    case 1:
        return data_0068E05E;
    default:
        return data_005B089C;
    }
}

//! 0x00414EE0 sub_main_00414EE0
extern "C" const wchar_t *sub_main_00414EE0(s32 type)
{
    if (!data_0062AC90.unk_6[0]) {
        sub_main_001003CC(data_0068DE36, sub_main_0041485C(0));
        sub_main_00102DEC(data_0068DE36, L"/");
        sub_main_00102DEC(data_0068DE36, data_0062C1E4);
        sub_main_001003CC(data_0068DEAC, sub_main_0041485C(1));
        sub_main_00102DEC(data_0068DEAC, L"/");
        sub_main_00102DEC(data_0068DEAC, data_0062C1E4);
        data_0062AC90.unk_6[0] = 1;
    }
    return type == 0 ? data_0068DE36 : type == 1 ? data_0068DEAC : L"";
}
