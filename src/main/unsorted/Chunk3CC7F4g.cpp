#include "Unk_Chunk3CC7F4g.h"

void sub_003DC114(void* target, u32 id, u32 z, u32 w, Unk_Triple t);

//! 0x003D3C04 sub_003D3C04
void sub_003D3C04(Unk_ChildEvent* self) {
    Unk_ParentRef* p = self->m_04;
    Unk_Triple t = {0, 0, 0};
    sub_003DC114(p->m_60, 2, 0, self->m_02, t);
}

//! 0x003D2B94 sub_003D2B94
void sub_003D2B94(Unk_ChildEvent* self) {
    Unk_ParentRef* p = self->m_04;
    Unk_Triple t = {0, 0, 0};
    sub_003DC114(p->m_60, 0x2756, 0, self->m_02, t);
}

//! 0x003D30F4 sub_003D30F4
void sub_003D30F4(Unk_ChildEvent* self) {
    Unk_ParentRef* p = self->m_04;
    Unk_Triple t = {0, 0, 0};
    sub_003DC114(p->m_60, 0x274C, 0, self->m_02, t);
}

f32 sub_003A951C(f32 x, f32 y);

// rounds half away from zero around the shared helper
//! 0x003D4184 sub_003D4184
f32 sub_003D4184(f32 x) {
    if (x >= 0.0f) {
        return sub_003A951C(x, 0.5f);
    }
    return -sub_003A951C(-x, 0.5f);
}

//! 0x003D3EE8 sub_003D3EE8
u32 sub_003D3EE8(const Unk_KindFlags* p) {
    if (p->m_0d < 3) {
        return 2;
    }
    u8 k = p->m_0c;
    if (k == 0 || k == 1 || k == 2 || k == 3 || k == 0xC || k == 0xB) {
        if (p->m_04 & 0x10) {
            return 0;
        }
    }
    return 1;
}

//! 0x003D327C sub_003D327C
u32 sub_003D327C(const Unk_KindFlags* p) {
    if (p->m_0d == 0) {
        return 2;
    }
    u8 k = p->m_0c;
    if (k == 0 || k == 1 || k == 2 || k == 3 || k == 0xC || k == 0xB) {
        if (p->m_04 & 1) {
            return 0;
        }
    }
    return 1;
}

//! 0x003D3FA4 sub_003D3FA4
u32 sub_003D3FA4(const Unk_KindFlags* p) {
    if (p->m_0d < 8) {
        return 2;
    }
    u8 k = p->m_0c;
    if (k == 4 || k == 0xD || k == 0xE || k == 0xF) {
        if (p->m_04 & 4) {
            return 0;
        }
    }
    return 1;
}

//! 0x003D3E90 sub_003D3E90
u32 sub_003D3E90(const Unk_KindFlags* p) {
    u8 k = p->m_0c;
    if (k == 0 || k == 1 || k == 2 || k == 3 || k == 0xC || k == 0xB || k == 0xD || k == 0xE || k == 0xF || k == 4) {
        if (p->m_04 & 0x100) {
            return 0;
        }
    }
    return 1;
}

//! 0x003D32CC sub_003D32CC
u32 sub_003D32CC(const Unk_KindFlags* p) {
    if (p->m_0d < 4) {
        return 2;
    }
    u8 k = p->m_0c;
    if (k == 0 || k == 1 || k == 2 || k == 3 || k == 0xC || k == 0xB) {
        if (p->m_04 & 8) {
            return 0;
        }
    }
    return 1;
}

//! 0x003D3F38 sub_003D3F38
u32 sub_003D3F38(const Unk_KindFlags* p) {
    if (p->m_0d < 6) {
        return 2;
    }
    u8 k = p->m_0c;
    if (k == 0 || k == 1 || k == 2 || k == 3 || k == 0xC || k == 0xB || k == 0xD || k == 0xE || k == 0xF || k == 4 || k == 9) {
        if (p->m_04 & 0x20) {
            return 0;
        }
    }
    return 1;
}

//! 0x003D3B94 sub_003D3B94
u32 sub_003D3B94(const Unk_KindFlags* p) {
    u8 k = p->m_0c;
    if (k == 0 || k == 1 || k == 2 || k == 3 || k == 0xC || k == 0xB || k == 0x11 || k == 0x12 || k == 0x13 || k == 0x10 || k == 0xD || k == 0xE || k == 0xF || k == 4) {
        if (p->m_04 & 0x80) {
            return 0;
        }
    }
    return 1;
}

//! 0x003D3B20 sub_003D3B20
u32 sub_003D3B20(const Unk_KindFlags* p) {
    if (p->m_0d < 5) {
        return 2;
    }
    u8 k = p->m_0c;
    if (k == 4 || k == 0xD || k == 0xE || k == 0xF) {
        return 5;
    }
    if (k == 0 || k == 1 || k == 2 || k == 3 || k == 0xC || k == 0xB) {
        if (p->m_04 & 2) {
            return 0;
        }
    }
    return 1;
}

// not matched: 0x003D1D58 (same call as above with id picked by (m_14 & 0x10); only scheduling differs)
