//! 0x0036BF60 sub_main_0036BF60
#include "types.h"
#include "Unk_main_vtable_005DD4E0.h"
#include "main/Unk_main_FileStream_0041457C.h"

// the stream's open, as the game inlines it
static inline s32 Open(Unk_FsFileStream* stream, const u16* path, u32 mode)
{
    stream->m_14 = 0;
    stream->m_18 = 0;
    stream->m_c = 0;
    stream->m_10 = 0;
    return sub_main_00123FA8(&stream->m_8, path, mode);
}

extern "C" s32 sub_main_0036BF60(Unk_main_vtable_005DD534* self, const u16* path, s8 mode)
{
    s32 var_r2;
    s32 var_z;

    if (self->vf10() != 0) {
        self->vf3();
    }
    var_r2 = 0;
    var_z = mode == 0;
    if (mode == 0) {
        var_r2 = 1;
    } else {
        var_z = mode == 1;
    }
    if (!var_z && (mode == 2)) {
        var_r2 = 2;
    }
    self->m_2c = Open(&self->m_stream, path, var_r2);
    u8 r = sub_0036BD98(&self->m_2c);
    self->m_30 = r;
    if (r == 0) {
        s32 ret = 1;
        self->m_28 = mode;
        self->m_24 = ret;
        return ret;
    }
    return 0;
}
