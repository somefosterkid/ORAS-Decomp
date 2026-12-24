#include "types.h"
#include "DllGameClearSave/Unk_DllGameClearSave_vtable_000010C4.h"

extern "C" s32 sub_DllGameClearSave_000001F0(Unk_DllGameClearSave_vtable_000010F0_Poly *p);

static __forceinline void Next(u32 &state) { state++; }

//! DllGameClearSave:0x00000618 _ZN36Unk_DllGameClearSave_vtable_000010C43vf5Ev
u32 Unk_DllGameClearSave_vtable_000010C4::vf5() {
    switch (m_value4) {
    case 0: {
        s32 busy = sub_DllGameClearSave_000001F0(m_38->m_74) ^ 1;
        if (busy != 0) m_value4++;
        break;
    }
    case 1:
        if (m_38) {
            delete m_38;
            m_38 = 0;
        }
        Next(m_value4);
    case 2:
        m_value4 = 0;
        return 1;
    }
    return 0;
}
