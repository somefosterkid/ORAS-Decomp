//@flags: fpreg
#include "Unk_main_vtable_005E0194.h"

//! code.bin:0x00435F88 _ZN24Unk_main_vtable_005E01946AttachEPK28Unk_main_vtable_005E0194_Src
void Unk_main_vtable_005E0194::Attach(const Unk_main_vtable_005E0194_Src* src) {
    u8* p = src->m_10->m_ptr;
    m_92 = 1;
    u32 v = src->m_14;
    m_9c.m_0 = v;
    m_9c.m_b4 = p + 8;
}

extern "C" void *sub_00139C3C();
extern "C" void sub_0042173C(void *obj, u32 a);

static inline bool same(const nn::nex::qResult *a, const nn::nex::qResult *b) { return a->m_code == b->m_code; }

//! 0x00435DA8 Unk_main_vtable_005E0194::vf12
void Unk_main_vtable_005E0194::vf12(const nn::nex::qResult *res, u32 arg) {
    nn::nex::qResult t0;
    u32 c0 = 0x80030073;
    if (same(res, sub_00173464(&t0, &c0))) {
        m_89 = 1;
    } else {
        nn::nex::qResult t1;
        u32 c1 = 0x800300C8;
        if (same(res, sub_00173464(&t1, &c1))) {
            m_89 = 1;
        } else {
            nn::nex::qResult t2;
            u32 c2 = 0x800300CB;
            if (same(res, sub_00173464(&t2, &c2))) {
                m_89 = 1;
            } else {
                nn::nex::qResult t3;
                u32 c3 = 0x800300CC;
                if (same(res, sub_00173464(&t3, &c3))) {
                    m_89 = 1;
                } else {
                    nn::nex::qResult t4;
                    u32 c4 = 0x800300C9;
                    if (same(res, sub_00173464(&t4, &c4))) {
                        m_89 = 1;
                    } else {
                        nn::nex::qResult t5;
                        u32 c5 = 0x800300CA;
                        if (same(res, sub_00173464(&t5, &c5))) {
                            m_89 = 1;
                        } else {
                            sub_0042173C(sub_00139C3C(), arg);
                        }
                    }
                }
            }
        }
    }
    m_91 = 1;
    m_8A = 1;
}
