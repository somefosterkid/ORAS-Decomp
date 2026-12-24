//! 0x0032B44C sub_main_0032B44C
#include "types.h"
#include "Unk_SoundStarter_0032B44C.h"
extern "C" u8 sub_main_0032B44C(Unk_SoundStarter_0032B44C *starter, Unk_SoundHandle_0032B44C *handle, u32 id, const void *param) {
    u8 ok = starter->Start(handle, id, 0, param);
    u8 result = 0;
    if (ok) {
        return ok;
    }
    if (handle->m_sound != 0) {
        sub_main_0032EC90(handle->m_sound);
    }
    return result;
}
