//@flags: fpreg
//! 0x00409D7C sub_main_00409D7C
#include "main/Unk_sub_main_00409D7C.h"

extern Unk_data_0062F854 *data_0062F854;

static __forceinline void Copy(void *const &dst, const void *src, u32 size) { sub_main_00300CDC(dst, src, size); }

static __forceinline bool IsValid(const Unk_sub_main_00409D7C_Arg0 *self)
{
    if (self->m_30 == 0 || self->m_2c == 0 || ((u32)self->m_2c & 3) != 0) {
        return false;
    }
    if (self->m_4 != 0 && (self->m_8 == 0 || ((u32)self->m_4 & 3) != 0)) {
        return false;
    }
    return true;
}

static __forceinline void ReadStamp(Unk_sub_main_00409D7C_Arg0 *self, Unk_sub_main_00409D7C_Sample *sample)
{
    Unk_sub_main_00409D7C_Stamp stamp;
    stamp.m_value = 0;
    if (sub_main_004E60E8(sample, &stamp.m_value) != 0) {
        self->m_c = stamp.m_words;
        self->m_14 = 1;
    }
}

extern "C" s32 sub_main_00409D7C(Unk_sub_main_00409D7C_Arg0 *self)
{
    self->m_38 = 0;
    self->m_34 = 0;
    self->m_44 = 0;
    self->m_40 = 0;
    self->m_3c = 0;
    if (!IsValid(self)) {
        return 2;
    }
    u16 path[0x2C];
    sub_main_00413ED0(path, 0x2C, self->m_20);
    Unk_data_0062F854 *mgr = data_0062F854;
    if (sub_main_001F43EC() == 0) {
        return 8;
    }
    if (sub_main_001F43EC() != 0 && mgr->v4() == 0) {
        return 0xE;
    }
    Unk_main_LoadedFile file(sub_main_004107F0());
    if (!sub_main_00409568(&file, 1, path)) {
        s32 error = file.GetError();
        if (data_0062F854->v4() == 0 || sub_main_001F43EC() == 0 || error == 8 || error == 0xE) {
            error = 5;
        }
        return error;
    }
    u32 size = file.GetSize();
    Unk_sub_main_00409D7C_Sample sample(file.GetData(), size, self->m_2c, self->m_30);
    sample.m_44 = self->m_24;
    if (sub_main_0040A350(&sample, self->m_28, self->m_29) == 0) {
        return 6;
    }
    self->m_34 = sub_main_004E5250(&sample);
    self->m_38 = sub_main_004E5290(&sample);
    self->m_3c = sample.m_5c;
    self->m_40 = sub_main_004B2840(&sample);
    self->m_44 = sub_main_004B2870(&sample);
    ReadStamp(self, &sample);
    if (self->m_4 != 0 && self->m_8 != 0) {
        const void *data = sub_main_004B29CC(&sample);
        u32 dataSize = sub_main_004B297C(&sample);
        if (data != 0 && dataSize != 0 && dataSize <= self->m_8) {
            sub_main_00300CDC(self->m_4, data, dataSize);
            self->m_18 = dataSize;
        }
    }
    if (sub_main_004E61B0(&sample) != 0) {
        const Unk_sub_main_00409D7C_Block *block = sub_main_004E61B0(&sample);
        if (block->m_tag == 0x31534433) {
            Copy(self->m_1c, block, 0x40);
        }
    }
    return 0;
}
