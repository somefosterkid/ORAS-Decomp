//@flags: fpreg
//! 0x001287EC sub_main_001287EC
#include "types.h"
#include "main/Unk_main_struct_003A17E0.h"
static __forceinline s32 ReadStream(Unk_main_ArcStream_001287EC *stream, void *buf, u32 size) {
    if (!stream->vf10()) return 0;
    s32 read = 0;
    Unk_Result result = sub_00132C40(&stream->m_10, &read, buf, size);
    if (result.IsFailure()) {
        Unk_PanicIfFailed(result, UNK_CURRENT_PC());
        return 0;
    }
    return read;
}
extern "C" s32 sub_main_001287EC(Unk_main_0039DAACArc *arc, u32 size, void *buf) {
    return ReadStream(&arc->m_8, buf, size);
}
