#include "DllBag/sub_DllBag_00002930.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "proto/sub_DllBag_00000280.h"
#include "proto/sub_DllBag_00000290.h"
#include "proto/sub_DllBag_00000298.h"
#include "proto/sub_DllBag_00000330.h"
#include "proto/sub_DllBag_0000C990.h"

//! DllBag:0x00002930 sub_DllBag_00002930
extern "C" void sub_DllBag_00002930(Unk_DllBag_vtable_00015C68 *a0, s32 a1) {
    Unk_DllBag_MainSystemView *inner = a0->m_58;
    Unk_DllBag_MainSystemEnv *part = &a0->m_8;
    if (a1 == 0) {
        s32 count;
        void *src = sub_DllBag_00000280(part->m_0->m_30, part->m_34, &count);
        sub_DllBag_00000290(src, inner->m_30, count * 4);
    }
    inner->m_34 = 0;
    sub_DllBag_00000298(inner->m_14, 0);
    sub_DllBag_0000C990(inner->m_0, part->m_34 != 5 ? 1 : 0);
    inner = a0->m_58;
    if (inner->m_30 != 0) {
        sub_DllBag_00000330(inner->m_30);
        inner->m_30 = 0;
    }
}
