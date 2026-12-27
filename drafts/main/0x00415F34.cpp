//@flags: fpreg
//! 0x00415F34 sub_main_00415F34
#include "types.h"
#include "Unk_PoolAlloc.h"
#include "main/Unk_main_004172A0.h"
#include "main/Unk_Record50_0041789C.h"

extern "C" const u16 * sub_00412E54(u16 *path, s16 size, s32 drive, const Unk_Record_0056B920 *record, s32 a4);
extern "C" s32 sub_main_00411D40(s8 drive, const u16 *path);
extern "C" s32 sub_main_00414008(u16 *path, s32 size, s32 drive, const Unk_Record_0056B920 *record, s32 a4);
extern "C" Unk_004172A0_Stream *sub_main_00417354(Unk_004172A0_Stream *self, Unk_PoolAlloc **alloc, s32 drive, const u16 *path, s32 max);
extern "C" s32 sub_main_004172A0(Unk_004172A0_Stream *self);
extern "C" Unk_004172A0_Stream *sub_main_00417424(Unk_004172A0_Stream *self);
extern "C" s32 sub_main_004140C4(s32 drive, const u16 *path);
extern "C" s32 sub_main_00414F90(u16 *path, s32 size, s32 drive, s32 a3);
extern "C" u8 sub_main_0041789C(Unk_Record50_0041789C *out, const Unk_Record_0056B920 *record, s32 a2, s32 a3);

static __forceinline bool Unk_HasEntry_00415F34(s32 drive, const u16 *path) {
    Unk_004172A0_Stream stream;
    sub_main_00417354(&stream, sub_0040B000(), drive, path, 1000);
    if (stream.m_active && sub_main_004172A0(&stream)) {
        sub_main_00417424(&stream);
        return true;
    }
    sub_main_00417424(&stream);
    return false;
}

static __forceinline void Step1(const s32 &drive, const s32 &a2, const s32 nameCount, u16 *dir) {
    if (!Unk_HasEntry_00415F34(drive, dir)) {
        sub_main_004140C4(drive, dir);
    }
    sub_main_00414F90(dir, nameCount, drive, a2);
}
static __forceinline void Step2(s32 drive, const Unk_Record_0056B920 *record, s32 a2, const s32 dirCount, const s32 nameCount, u16 *dir) {
    const s32 r_ = sub_main_00414008(dir, dirCount, drive, record, a2);
    Step1(drive, a2, r_, dir);
    if (!Unk_HasEntry_00415F34(drive, dir)) {
        sub_main_004140C4(drive, dir);
    }
}
static __forceinline void Step3(s32 drive, const Unk_Record_0056B920 *record, s32 a2, const s32 dirCount, const s32 nameCount, u16 *dir) {
    sub_main_00414008(dir, dirCount, drive, record, a2);
            if (!Unk_HasEntry_00415F34(drive, dir)) {
                sub_main_004140C4(drive, dir);
            }
            sub_main_00414F90(dir, nameCount, drive, a2);
}
static __forceinline void Unk_Dir_00415F34(s32 drive, const Unk_Record_0056B920 *record, s32 a2, u16 *const &dir) {
    const s32 dirCount = 0x1e;
    const s32 nameCount = 0x15;
    sub_main_00414008(dir, dirCount, drive, record, a2);
    if (!Unk_HasEntry_00415F34(drive, dir)) {
        sub_main_004140C4(drive, dir);
    }
    sub_main_00414F90(dir, nameCount, drive, a2);
    if (!Unk_HasEntry_00415F34(drive, dir)) {
        sub_main_004140C4(drive, dir);
    }
}
extern "C" s32 sub_main_00415F34(const Unk_Record_0056B920 * record, u32 drive, s32 a2, s32 a3) {
    const Unk_Record_0056B920 * h12 = record;
    const s32 pathCount = 0x2c;
    const s32 dirCount = 0x8;
    const s32 nameCount = 0xb2;
    s32 result = 1;
    const Unk_Record_0056B920 * h2 = record;
    s16 h3 = (s8)drive;
    const Unk_Record_0056B920 * h5 = record;
    s16 h8 = h3;
    bool h14 = sub_main_004E69E4(h12) == 1;
    u16 h6 = h3;
    if (((bool) (h14 || sub_main_004E69E4(h12) == 3))) {
        {
            u16 path[pathCount];
            s32 h4 = pathCount;
            sub_00412E54(path, h4, h8, h5, a2);
            result = sub_main_00411D40(h3, path);
        }
        s32 h1 = h3;
        if (result == 0 && a3) {
            u16 dir[dirCount];
            Unk_Dir_00415F34(h1, h12, a2, dir);
        }
    } else if (sub_main_004E69E4(h12) == 2) {
        s32 h11 = a2;
        {
            u16 path[pathCount];
            u32 h0 = pathCount;
            const u16 * r_ = sub_00412E54(path, h0, (u8)h6, h2, a2);
            s16 h10 = h3;
            u32 h9 = sub_main_00411D40(h10, r_);
            result = h9;
            if (a3 == 1) {
                Unk_Record50_0041789C copy;
                const Unk_Record_0056B920 *record_in = h12;
                s32 h13 = a2;
                s32 r_ = sub_main_0041789C(&copy, record_in, 1, h13);
                sub_00412E54(path, r_, h3, &copy, h11);
                sub_main_00411D40(h3, path);
            }
        }
        if (result == 0 && a2) {
            u16 dir[dirCount];
            a2 = a2;
            Step2(h3, h12, a2, dirCount, nameCount, dir);
        }
    }
    s32 h7 = result;
    return h7;
}
