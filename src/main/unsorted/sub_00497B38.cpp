#include "main/Unk_main_vtable_005E1940.h"
#include "main/Unk_main_vtable_005E17E0.h"

static void ApplyVisitor(Unk_main_vtable_005E17E0 visitor, u32 flagCopy) { visitor.sub_0049226C(flagCopy); }
//! code.bin:0x00497B38 sub_00497B38
void Unk_main_vtable_005E1940::sub_00497B38(u32 flag) {
    void*& r_object6C74 = m_object6C;
    void** p_object6C5 = &r_object6C74;
    if ((*p_object6C5)) {
        void * * tmp = p_object6C5;
        Unk_main_vtable_005E17E0 visitor((*tmp));
        u32 tmp2 = flag;
        ApplyVisitor(visitor, tmp2);
    }
    for (s16 i = 0; i < 14; i++) {
        if (m_slots78[i].m_object0) {
            Unk_main_vtable_005E17E0 visitor(m_slots78[i].m_object0);
            u32 tmp3 = flag;
            u32 tmp4 = tmp3;
            visitor.sub_0049226C(tmp4);
        }
    }
}
