//! 0x003309B4 sub_main_003309B4
#include "types.h"
#include "main/sub_main_0032FE70.h"
#include "main/sub_main_00330A1C.h"

extern "C" Unk_main_vtable_005DC424 *sub_main_003309B4(Unk_main_vtable_005DC58C *archive, void *memory, u32 size, u32 offset, u32 length) {
    Unk_main_vtable_005DC424 *stream;
    if (archive->m_190 != 0 && size >= sizeof(Unk_main_vtable_005DC424)) {
        void *buffer = memory;  // needed for the match
        if (buffer == 0) {
            stream = 0;
        } else {
            stream = sub_main_0032FE70(buffer, &archive->m_11c, offset, length, &sub_main_00330A1C, archive);
        }
        if (stream->m_isAvailable) {
            return stream;
        }
    }
    stream = 0;
    return stream;
}
