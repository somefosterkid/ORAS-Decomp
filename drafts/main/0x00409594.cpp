//@flags: fpreg
//! 0x00409594 sub_main_00409594
#include "types.h"
#include "main/Unk_main_FileLoad_00409594.h"

static __forceinline bool IsFailure(s32 r) { return (r & 0x80000000) != 0; }
static __forceinline u32 GetModule(s32 r) { return (u32)(r & 0x3FC00) >> 10; }
static __forceinline s32 GetDescription(s32 r) { return (u32)(r << 22) >> 22; }

static __forceinline bool InRange82(s32 r)
{
    s32 module = GetModule(r);
    if (module == 0x11) {
        s32 d = GetDescription(r);
        if (d >= 0x82) {
            if (d <= 0xB3) {
                return true;
            }
        }
    }
    return false;
}

static __forceinline bool InRange118(s32 r)
{
    s32 module = GetModule(r);
    if (module == 0x11) {
        s32 d = GetDescription(r);
        if (d >= 0x118) {
            if (d <= 0x14E) {
                return true;
            }
        }
    }
    return false;
}

static __forceinline void Part1(Unk_main_FileLoad_00409594 *obj1, s64 want_1) { obj1 -> m_18 = ( u32 ) want_1 ; obj1 -> m_14 = 0 ; }
extern "C" s32 sub_main_00409594(Unk_main_FileLoad_00409594 *self, s32 quiet, const u16 *path, s64 offset, u32 size)
{
    u32 size_s = size;
    Unk_main_FileStream_0041457C stream;
    self->Release();
    self->m_28 = 0;
    const u16* a_11 = path;
    self->m_2c = stream.Open(a_11, 1);
    if (!IsFailure(self->m_2c)) {
        self->m_2c = sub_main_0013E878(&stream.m_0, &self->m_20);
        if (!IsFailure(self->m_2c)) {
            s64 want = (size != 0) ? (s64)size_s : self->m_20;
            s64 rest = self->m_20 - offset;
            if (rest < want) {
                want = rest;
            }
            if ((s64)self->m_c < want) {
                if (self->m_10 == 0) {
                    self->m_28 = 7;
                } else {
                    want = self->m_c;
                }
            }
            u8 status = self->m_28;
            if (status == 0) {
                if (offset != 0) {
                    self->m_2c = sub_main_00132CC8(&stream.m_0, offset, 0);
                }
                if (!IsFailure(self->m_2c)) {
                    self->FreeBuffer();
                    Part1(self, want);
                    if (self->m_8 != 0) {
                        self->m_14 = self->m_8;
                    } else {
                        u32 bytes = (u32)want;
                        self->m_14 = self->m_4->m_0->Alloc(bytes, 0x20);
                    }
                    s32 done;
                    self->m_2c = sub_main_00132C40(&stream.m_0, &done, self->m_14, self->m_18);
                    if (IsFailure(self->m_2c) || self->m_18 != done) {
                        self->Release();
                    }
                }
            }
        }
        stream.Close();
    }
    if (IsFailure(self->m_2c)) {
        if (quiet == 0) {
            sub_main_0041554C(self->m_2c);
        }
        
        if (InRange82((self->m_2c))) {
            self->m_28 = 8;
        } else {
            self->m_28 = InRange118((self->m_2c)) ? 0xE : 5;
        }
    }
    u8 status = self->m_28;
    return status == 0;
}
