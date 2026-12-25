//! 0x0036B9E0 sub_main_0036B9E0
#include "types.h"
#include "Unk_main_vtable_005DD4E0.h"
#include "main/Unk_main_FileStream_0041457C.h"
#include "main/sub_main_001F7AD4.h"
#include "main/sub_main_001F5CCC.h"
#include "proto/sub_main_0036B840.h"

// the stream's open, as the game inlines it
static inline s32 Open(Unk_FsFileStream* stream, const u16* path, u32 mode)
{
    stream->m_14 = 0;
    stream->m_18 = 0;
    stream->m_c = 0;
    stream->m_10 = 0;
    return sub_main_00123FA8(&stream->m_8, path, mode);
}

extern "C" s32 sub_main_0036B9E0(Unk_main_vtable_005DD4E0* self, const u16* path, s32 mode)
{
    if (self->vf10() != 0) {
        self->vf3();
    }
    if (mode == 1) {
        sub_001F7AD4();
        sub_main_001F5CCC(path);
    }
    s32 kind = 0;
    switch (mode) {
    case 0:
        kind = 1;
        break;
    case 1:
    case 2:
        kind = 6;
        break;
    }
    s32 result = Open(&self->m_stream, path, kind);
    s32 r = sub_main_0036B840(&result);
    self->m_29 = r;
    if (r == 0) {
        self->m_28 = mode;
        s32 ret = 1;
        self->m_24 = ret;
        return ret;
    }
    return 0;
}
