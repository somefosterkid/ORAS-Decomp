//! DllSangoZukan:0x0000AAA0 _ZN33Unk_DllSangoZukan_vtable_00030C34C1ERK39Unk_DllSangoZukan_vtable_00030C34_Param
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C34.h"

extern "C" s32 sub_DllSangoZukan_00000648(void);

// index of the layout archive of a language
static inline u8 LanguageIndex(s32 language) {
    u8 index = 0;
    switch (language) {
    case 2:
        index = 1;
        break;
    case 3:
        index = 2;
        break;
    case 4:
        index = 3;
        break;
    case 5:
        index = 4;
        break;
    case 7:
        index = 5;
        break;
    case 8:
        index = 6;
        break;
    }
    return index;
}

Unk_DllSangoZukan_vtable_00030C34::Unk_DllSangoZukan_vtable_00030C34(const Unk_DllSangoZukan_vtable_00030C34_Param &param)
    : m_8(param.m_0), m_c(param.m_4), m_10(param.m_8), m_14(param.m_c), m_18(param.m_10), m_1c(param.m_14),
      m_94(0), m_95(0) {
    for (s32 i = 0; i < 7; i++) {
        m_20[i] = 0xFFFF;
    }
    m_3c = 0xFFFF;
    m_40 = 0xFFFF;
    m_94 = LanguageIndex(sub_DllSangoZukan_00000648());
}
