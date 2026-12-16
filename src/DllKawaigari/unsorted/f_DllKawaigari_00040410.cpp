#include "Unk_DllKawaigari_Root.h"
#include "proto/sub_DllKawaigari_0001DFAC.h"


// when a1 names a part kind other than the current part's, asks the main object to switch to it
//! DllKawaigari:0x00040410 f_DllKawaigari_00040410
s32 f_DllKawaigari_00040410(void* a0, const s32* a1) {
    s32 kind = a1[1];
    Unk_KawaigariMain* main = data_DllKawaigari_0010CD64.m_10;
    Unk_KawaigariPart* part = main->m_1b8;
    if (kind != 0) {
        if (part == 0 || part->m_c != kind) {
            sub_DllKawaigari_0001DFAC(main, kind, 0);
        }
    }
    return kind;
}
