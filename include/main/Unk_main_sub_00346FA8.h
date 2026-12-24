#ifndef MAIN_UNK_MAIN_SUB_00346FA8_H
#define MAIN_UNK_MAIN_SUB_00346FA8_H
#include "types.h"
#include "Unk_TextureFileLoader_g6t996.h"

// The 0x28-byte footer of a CLIM texture file: the file header and its "imag" block (magic words in the data).
struct Unk_ClimHeader {
    u32 m_magic;
    u16 m_byteOrder;
    u16 m_headerSize;
    u32 m_version;
    u32 m_fileSize;
    u16 m_blockCount;
    u16 m_reserved;
};

struct Unk_ClimImageBlock {
    u32 m_magic;
    u32 m_size;
    u16 m_width;
    u16 m_height;
    u32 m_format;
    u32 m_dataSize;
};

struct Unk_ClimFooter {
    Unk_ClimHeader m_header;
    Unk_ClimImageBlock m_image;
};

// size and format of the pixels the texture is made for
struct Unk_main_PixelDesc {
    u16 m_width;
    u16 m_height;
    u8 m_format;
};

struct Unk_main_sub_00346FA8_Source {
    u8 unk_0[0xc];
    Unk_main_PixelDesc m_desc;   // +0xc
};

struct Unk_main_sub_00346FA8 {
    u32 unk_0;
    u8 m_ready;              // +0x4
    TextureFileInfo m_info;  // +0x8
    u8 m_hasInfo;            // +0x1c
    void *m_buffer;          // +0x20
    u32 unk_24;
    u32 m_alignment;         // +0x28
    void *m_heap;            // +0x2c
    u32 m_fileSize;          // +0x30
};

#endif
