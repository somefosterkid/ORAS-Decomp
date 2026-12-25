//! DllKawaigari:0x0003E83C sub_DllKawaigari_0003E83C
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E1FF4.h"
#include "DllKawaigari/sub_DllKawaigari_000005F8.h"
#include "DllKawaigari/sub_DllKawaigari_000009D0.h"
#include "DllKawaigari/sub_DllKawaigari_000009D8.h"
#include "DllKawaigari/sub_DllKawaigari_000009E0.h"

extern "C" s32 sub_DllKawaigari_0003E83C(void) {
    Unk_DllKawaigari_vtable_000E1FF4 *thread = data_DllKawaigari_0010CD64.m_48->m_24;
    if (thread != 0) {
        KgFaceCamera *camera = thread->m_360;
        if (camera->m_28 != 0) {
            u32 *handle = &camera->m_8.m_handle;
            if (*handle != 0) {
                sub_DllKawaigari_000005F8(*handle);
                *handle = 0;
            }
            u32 *handle2 = &camera->m_c.m_handle;
            if (*handle2 != 0) {
                sub_DllKawaigari_000005F8(*handle2);
                *handle2 = 0;
            }
        }
        sub_DllKawaigari_000009D0(thread);
        for (;;) {
            if (sub_DllKawaigari_000009D8(thread) == 0) {
                return 1;
            }
            sub_DllKawaigari_000009E0(3);
        }
    } else {
        return 1;
    }
}
