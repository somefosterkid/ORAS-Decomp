#include "types.h"
#include "Unk_main_vtable_005D59AC.h"

// Guessed shapes: only the offsets are the game's.

struct W61_Cell {
    u8 unk_0[0x3c];
    u32 m_3c;
};

struct W61_Holder {
    u8 unk_0[0x10];
    W61_Cell* m_cell;
    void sub_0022911C(u32 v);
};

//! code.bin:0x0022911C sub_0022911C
void W61_Holder::sub_0022911C(u32 v) {
    if (m_cell) {
        m_cell->m_3c = v;
    }
}

struct W61_Req {
    u8 unk_0[0xc];
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
};

struct W61_Sink {
    u32 sub_0022488C(u32 a, u32 b);
    u32 sub_0022497C(W61_Req* req);
    u32 sub_002249CC(W61_Req* req);
};

//! code.bin:0x0022497C sub_0022497C
u32 W61_Sink::sub_0022497C(W61_Req* req) {
    sub_0022488C(req->m_c + req->m_18, req->m_10);
    return 0;
}
//! code.bin:0x002249CC sub_002249CC
u32 W61_Sink::sub_002249CC(W61_Req* req) {
    sub_0022488C(req->m_c + req->m_18, req->m_10);
    return 0;
}

struct W61_Queue {
    u8 unk_0[0x10];
    void* m_head;
    u32 sub_00239198();
    void sub_002391D8();
    void sub_00238F30(u32 a);
};

//! code.bin:0x00239198 sub_00239198
u32 W61_Queue::sub_00239198() {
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
