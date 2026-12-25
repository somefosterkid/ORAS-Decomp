//! 0x001ECAB4 sub_main_001ECAB4
#include "types.h"
#include "main/Unk_main_ArcCheckTypes.h"
#include "main/Unk_main_struct_001EC7D4.h"
#include "main/sub_main_001EA688.h"
#include "main/sub_main_0036BD6C.h"
#include "main/sub_main_00117FF0.h"
#include "proto/sub_main_001EC9A0.h"

extern "C" void sub_main_001ECAB4(Unk_main_struct_001EC7D4 *self) {
    Unk_main_ExtArc *arc = sub_main_0010E090(self->m_4);
    {
        int k0 = 0;
        int k1 = 0x64;
        sub_main_001EA688(arc, arc->m_10, k0, k1);
    }
    arc->m_0E = sub_main_0036BD6C(arc->m_00, arc->m_10);
    if (sub_main_00117FF0(arc->m_0E) != 0) {
        arc->m_00->GetM468();
    }
    sub_main_001EC9A0(self, arc->m_0E, 0);
}
