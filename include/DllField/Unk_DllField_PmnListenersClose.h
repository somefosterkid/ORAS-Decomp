// inline body of Unk_DllField_vtable_0010A9DC::Close (apart, because it needs the assert stub)
#ifndef INCLUDE_UNK_DLLFIELD_PMNLISTENERSCLOSE_H
#define INCLUDE_UNK_DLLFIELD_PMNLISTENERSCLOSE_H

#include "DllField/Unk_DllField_vtable_0010A9DC.h"

extern "C" s32 sub_DllField_00000330(u32 a0, u32 a1, u32 a2);

__forceinline void Unk_DllField_vtable_0010A9DC::Close(Unk_DllField_PMN_UiListener *listener) {
    for (u32 i = 0; i < 8; i++) {
        if (m_4[i].m_0 == listener) {
            m_4[i].m_5 = 0;
            return;
        }
    }
    sub_DllField_00000330(0, 0, 0);
}

#endif
