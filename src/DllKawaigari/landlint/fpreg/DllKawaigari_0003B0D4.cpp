//@flags: fpreg
//! DllKawaigari:0x0003B0D4 sub_DllKawaigari_0003B0D4
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_this_0001EE04.h"
#include "DllKawaigari/sub_DllKawaigari_00000328.h"
#include "DllKawaigari/sub_DllKawaigari_000005A8.h"
#include "DllKawaigari/sub_DllKawaigari_0001EE04.h"
#include "Unk_DllKawaigari_Root.h"

extern "C" s32 sub_DllKawaigari_0003B0D4(Unk_DllKawaigari_this_0001EE04 *self) {
    s32 *value;
    s32 *value2;
    s32 count;
    s32 frames;
    s32 x;
    s32 y;
    KgParam *param;
    KgParam *param2;
    count = self->m_10 - 1;
    self->m_10 = count;
    if (count <= 0) {
        const char *keyX = "p_TouchX";
        param = data_DllKawaigari_0010CD64.m_48->m_20;
        x = sub_DllKawaigari_000005A8(0x140);
        value = sub_DllKawaigari_00000328(param, keyX);
        if (value != 0) {
            *value = x;
        }
        const char *keyY = "p_TouchY";
        param2 = data_DllKawaigari_0010CD64.m_48->m_20;
        y = sub_DllKawaigari_000005A8(0xC8);
        value2 = sub_DllKawaigari_00000328(param2, keyY);
        if (value2 != 0) {
            *value2 = y;
        }
        self->m_10 = sub_DllKawaigari_000005A8(0x1E) + 0x3C;
    }
    sub_DllKawaigari_0001EE04(self);
    frames = self->m_14 + 1;
    self->m_14 = frames;
    if (frames < 0x10E) {
        return 1;
    }
    return 0;
}
