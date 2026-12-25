//! DllKawaigari:0x0003E978 sub_DllKawaigari_0003E978
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E1FF4.h"
#include "DllKawaigari/sub_DllKawaigari_0001F784.h"
#include "DllKawaigari/sub_DllKawaigari_000009F0.h"

extern "C" void sub_DllKawaigari_0003E978(void) {
    Unk_DllKawaigari_vtable_000E1FF4 *thread = data_DllKawaigari_0010CD64.m_48->m_24;
    if (thread != 0) {
        sub_DllKawaigari_0001F784(thread->m_360);
        sub_DllKawaigari_000009F0(thread);
    }
}
