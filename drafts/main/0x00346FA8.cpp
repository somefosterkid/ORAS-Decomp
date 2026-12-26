//@flags: fpreg
//! 0x00346FA8 sub_main_00346FA8
#include "types.h"
#include "main/Unk_main_sub_00346FA8.h"

extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" void sub_main_00139DA4(void *p);
extern "C" void sub_main_00174A14(TextureFileInfo *info);
extern "C" void *sub_main_0012BB4C(void *heap, u32 size, u32 alignment);
extern "C" void sub_main_0015EBE0(void *p, u32 size);
extern "C" void sub_main_00300CDC(void *dst, const void *src, u32 size);
extern "C" void sub_main_00134AD8(TextureFileInfo *out, void *data, u32 size, u32 version);
extern "C" const u32 data_0057BF64[];

static inline void TwinHeld(Unk_ClimFooter footer, int kHeld)
{
    footer.m_header.m_magic = kHeld;
}

extern "C" void sub_main_00346FA8(Unk_main_sub_00346FA8 *self, const Unk_main_sub_00346FA8_Source *source)
{
    const Unk_main_PixelDesc &desc = source->m_desc;
    u32 format = desc.m_format;
    if (format >= 0xE) {
        sub_main_0011F074(0, 0, 0);
    }
    u32 dataSize = (u32)(desc.m_height * desc.m_width * data_0057BF64[format]) >> 3;
    u32 fileSize = dataSize + sizeof(Unk_ClimFooter);
    if (self->m_buffer) {
        sub_main_00139DA4(self->m_buffer);
        self->m_buffer = 0;
    }
    if (self->m_hasInfo == 1) {
        sub_main_00174A14(&self->m_info);
        self->m_hasInfo = 0;
    }
    self->m_buffer = sub_main_0012BB4C(self->m_heap, fileSize, self->m_alignment);
    sub_main_0015EBE0(self->m_buffer, dataSize);
    Unk_ClimFooter footer;
    footer.m_header.m_byteOrder = 0xFEFF;
    footer.m_header.m_headerSize = sizeof(Unk_ClimHeader);
    footer.m_header.m_version = 0x2020000;
    footer.m_header.m_magic = 0x4D494C43;
    footer.m_header.m_fileSize = fileSize;
    footer.m_header.m_blockCount = 1;
    footer.m_header.m_reserved = 0;
    footer.m_image.m_magic = 0x67616D69;
    footer.m_image.m_size = sizeof(Unk_ClimImageBlock);
    footer.m_image.m_width = desc.m_width;
    footer.m_image.m_height = desc.m_height;
    footer.m_image.m_format = format;
    footer.m_image.m_dataSize = dataSize;
    sub_main_00300CDC((u8 *)self->m_buffer + dataSize, &footer, sizeof(footer));
    TextureFileInfo info;
    TextureFileInfo* a_97 = &info;
    sub_main_00134AD8(a_97, self->m_buffer, fileSize, 0x2010000);
    self->m_info = info;
    self->m_hasInfo = 1;
    self->m_ready = 1;
    self->m_fileSize = fileSize;
}
