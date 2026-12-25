//! 0x003306A4 sub_main_003306A4
#include "types.h"
#include "main/Unk_00333E74.h"
#include "main/sub_main_004C2470.h"
#include "main/sub_main_004C2408.h"

static inline void TwinHeld(Unk_WaveHandle *out, const Unk_WaveFile8 *file, int kHeld) {
    const Unk_WaveBlock *info = sub_main_004C2470(file, file, kHeld);
    const Unk_WaveBlock *data = sub_main_004C2408(file);
    if ((info != 0) && (data != 0) && (info->m_magic == 0x4F464E49) && (data->m_magic == 0x41544144)) {
        out->m_4 = data->m_body;
        out->m_0 = info->m_body;
    }
}
extern "C" Unk_WaveHandle *sub_main_003306A4(Unk_WaveHandle *out, const Unk_WaveFile8 *file, s8 type) {
    out->m_8 = type;
    Unk_WaveHandle *handle = out;  // needed for the match
    handle->m_0 = 0;
    if ((type == 0) && (file->m_magic == 0x56415743) && (file->m_version + 0xFE000000 <= 0x10000U)) {
        TwinHeld(out, file, 1447122755);
    }
    return out;
}
