//@flags: fpreg
#include "DllField/Unk_DllField_Misc7.h"
#include "DllField/Unk_DllField_ArrayNew.h"

extern "C" u32 data_DllField_000F1B00[8];
void* f_DllField_0008D960(void* obj, u32 id);
void* sub_001235A8(u32 size, void* heap);
void sub_0014EA9C(u32 a, u32 b, u32 c);
void sub_003917D0(void* a, void* b);

// not matched (REGS-ONLY 4w: sb/sl/r8 for h, data, data+4 allocated in other order; permute 2x): DllField:0x0001B6FC Unk_DllField_Table7::f_DllField_0001B6FC
void Unk_DllField_Table7::f_DllField_0001B6FC(Unk_DllField_Heap* heap, u32 v, u32 w, Unk_DllField_Src7* src, Unk_DllField_Ctx7* ctx)
{
    if (m_04) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    m_54 = heap;
    m_58 = v;
    m_5c = w;
    m_50 = src->m_34;
    void* h = ctx->m_90;
    m_04 = new (heap) Unk_DllField_Pair7[4];
    
    const u32* tb = data_DllField_000F1B00 + 4;
    for (u32 i = 0; i < 4; i++) {
        Unk_DllField_Pair7* e = &m_04[i];
        e->m_00 = f_DllField_0008D960(h, data_DllField_000F1B00[i]);
        e->m_04 = f_DllField_0008D960(h, tb[i]);
        if (!e->m_00) {
            sub_0014EA9C(0, 0, 0);
        }
        if (!e->m_04) {
            sub_0014EA9C(0, 0, 0);
        }
    }
    Unk_DllField_Entry7* e = m_entries;
    for (u32 i = 0; i < 6; i++, e++) {
        e->m_flag = 2;
        e->m_ptr = 0;
        e->m_08 = 0xFFFF;
        e->m_0a = 0xFFFF;
        Unk_DllField_Heap* a_32 = heap;
        Unk_DllField_Cell7* c = (Unk_DllField_Cell7*)sub_001235A8(sizeof(Unk_DllField_Cell7), a_32);
        if (c) {
            c->m_00 = 0;
            c->m_04 = 0;
            c->m_08 = 0;
            c->m_0c = 0;
        }
        e->m_ptr = c;
    }
}

//! DllField:0x0001B870 Unk_DllField_Table7::f_DllField_0001B870
void Unk_DllField_Table7::f_DllField_0001B870()
{
    u32 i = 0;
    Unk_DllField_Table7* t = this;
    Unk_DllField_Entry7* e = m_entries;
    for (; i < 6; i++, e++) {
        if (!e->m_flag) {
            Unk_DllField_Cell7* c = (Unk_DllField_Cell7*)e->m_ptr;
            if (c->m_04 && c->m_0c) {
                sub_003917D0(c->m_0c, c->m_04);
            }
            c->m_0c = 0;
        }
        Unk_DllField_Cell7* c = (Unk_DllField_Cell7*)e->m_ptr;
        if (c) {
            c->m_00 = 0;
            c->m_0c = 0;
            if (c->m_04) {
                delete c->m_04;
                c->m_04 = 0;
            }
            if (c->m_08) {
                delete c->m_08;
                c->m_08 = 0;
            }
            delete c;
            e->m_ptr = 0;
        }
        e->m_flag = 2;
        e->m_08 = 0xFFFF;
        e->m_0a = 0xFFFF;
    }
    if (t->m_04) {
        delete[] t->m_04;
        t->m_04 = 0;
    }
    t->m_00 = 0x218;
    t->m_50 = 0;
    t->m_54 = 0;
    t->m_58 = 0;
    t->m_5c = 0;
}
