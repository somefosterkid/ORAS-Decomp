#include "DllBag/Unk_sub_DllBag_00003EC4_Arg0.h"
#include "proto/sub_DllBag_00000230.h"
#include "proto/sub_DllBag_00000238.h"
#include "proto/sub_DllBag_00001EF0.h"
#include "proto/sub_DllBag_000024A4.h"

//! DllBag:0x00003EC4 sub_DllBag_00003EC4
extern "C" u32 sub_DllBag_00003EC4(Unk_sub_DllBag_00003EC4_Arg0 *a0) {
    switch (a0->m_4C) {
    case 0: {
        Unk_sub_DllBag_00003EC4_Inner *inner = a0->m_58;
        if (inner == 0) {
            a0->m_4C = 1;
            return 1;
        }
        inner->m_1C = 0;
        Unk_sub_DllBag_00003EC4_Node *node = a0->m_58->m_0;
        if (node == 0) {
            a0->m_4C = a0->m_4C + 1;
            return 1;
        }
        if (sub_DllBag_00000230(node->m_8) != 0 && sub_DllBag_00000238(node->m_6C) != 0) {
            a0->m_4C = a0->m_4C + 1;
        }
        return 1;
    }
    case 1:
        sub_DllBag_000024A4(a0);
        a0->m_4C = a0->m_4C + 1;
        // fall through
    case 2:
        if (sub_DllBag_00001EF0(a0) == 0) {
            return 1;
        }
        return a0->m_44;
    default:
        return a0->m_44;
    }
}
