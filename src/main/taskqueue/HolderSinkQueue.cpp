#include "Unk_TaskHolder.h"
#include "Unk_TaskSink.h"
#include "Unk_TaskQueue.h"
#include "Unk_main_vtable_005D59AC.h"

//! code.bin:0x0022911C sub_0022911C
void Unk_TaskHolder::sub_0022911C(u32 v) {
    if (m_cell) {
        m_cell->m_3c = v;
    }
}

//! code.bin:0x0022497C sub_0022497C
u32 Unk_TaskSink::sub_0022497C(Unk_TaskReq* req) {
    sub_0022488C(req->m_c + req->m_18, req->m_10);
    return 0;
}
//! code.bin:0x002249CC sub_002249CC
u32 Unk_TaskSink::sub_002249CC(Unk_TaskReq* req) {
    sub_0022488C(req->m_c + req->m_18, req->m_10);
    return 0;
}

//! code.bin:0x00239198 sub_00239198
u32 Unk_TaskQueue::sub_00239198() {
    u32 n = 0;
    sub_002391D8();
    for (;;) {
        if (!m_head) {
            break;
        }
        n++;
        sub_00238F30(0);
    }
    return n;
}

//! code.bin:0x002178E4 _ZN24Unk_main_vtable_005D59ACC2Ev
Unk_main_vtable_005D59AC::Unk_main_vtable_005D59AC() {
    m_4 = (u8*)&m_10;
    m_8 = 0x100;
    m_10 = 0;
    m_210 = 0;
    m_211 = 1;
    m_212 = 1;
    m_c = (u8*)&m_10;
}
