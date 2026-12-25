//@flags: fpreg
//! DllField:0x000C62E0 sub_DllField_000C62E0
#include "types.h"
#include "DllField/Unk_DllField_000C62E0.h"

extern "C" void sub_DllField_000C62E0(Unk_DllField_C62E0_Self *self) {
    s32 i;
    void *mem = sub_DllField_000001F8(0x24, self->m_4->m_4);
    Unk_DllField_C62E0_Table *tbl = static_cast<Unk_DllField_C62E0_Table *>(mem);
    if (tbl != 0) {
        void *r = sub_DllField_000004F0(self->m_E4);
        
        tbl = sub_DllField_000056B0(mem, self->m_4->m_4, self->m_4->m_8, 6, r, 0);
    }
    self->m_F0 = tbl;
    for (i = 0; i < 6; i++) {
        u32 val = data_DllField_000FA530[i];
        u16 a;
        u8 b, c, d;
        {
        Unk_DllField_C62E0_Node node = sub_DllField_00000B30(self->m_E8, i);
        a = sub_DllField_00000B40(node);
        b = sub_DllField_00002480(node);
        c = sub_DllField_00001038(node);
        d = sub_DllField_00000B38(node, 2);
        }
        {
        Unk_DllField_C62E0_Rec rec = {0};
        rec.m_0 = a;
        rec.m_2 = b;
        rec.m_3 = c;
        rec.m_5 = d;
        self->m_F0->v08(i, &rec, 0);
        }
        self->m_20C[i].m_0 = 1;
        self->m_20C[i].m_4 = 0;
        self->m_20C[i].m_8 = val;
    }
}
