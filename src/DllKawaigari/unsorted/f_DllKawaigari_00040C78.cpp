#include "Unk_DllKawaigari_Root.h"

// releases the part and clears the link of the main object
//! DllKawaigari:0x00040C78 f_DllKawaigari_00040C78
u32 f_DllKawaigari_00040C78() {
    Unk_KawaigariMain* main = data_DllKawaigari_0010CD64.m_10;
    if (main->m_1b8) {
        main->m_1b8->vf_4();
    }
    main->m_1b8 = 0;
    if (main->m_1bc) {
        main->m_1bc->m_88 = 0;
    }
    return 0;
}
