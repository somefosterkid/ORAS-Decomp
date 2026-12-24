#ifndef G6_UNK_IMAGEREF_003C6150_H
#define G6_UNK_IMAGEREF_003C6150_H
#include "types.h"
// The 12-byte image reference sub_main_003C5F18 reads (the leading members of
// Unk_main_flow_003C5344_A2). The names are guesses.
struct Unk_ImageRef_003C6150 {
    void *m_0;  // pixel data
    u8 m_4;     // format id
    u32 m_8;    // data size in bytes
};
// An image reference followed by the value sub_main_003C6150 uses as the row width in 8x8 tiles.
struct Unk_ImageSrc_003C6150 {
    Unk_ImageRef_003C6150 m_0;
    u32 m_c;
};
#endif
