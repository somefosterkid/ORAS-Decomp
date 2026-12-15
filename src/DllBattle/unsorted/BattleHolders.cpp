#include "DllBattle/Unk_DllBattle_Holders.h"

//! DllBattle:0x00097FC0 Holder97FC05flush
void Unk_DllBattle_Holder97FC0::flush(Unk_DllBattle_Sink* sink) {
    if (m_child) {
        f_DllBattle_00000550(m_child);
        f_DllBattle_0005BB9C(sink);
    }
}

//! DllBattle:0x00098938 Holder989385flush
void Unk_DllBattle_Holder98938::flush(Unk_DllBattle_Sink* sink) {
    if (m_child) {
        f_DllBattle_00000550(m_child);
        f_DllBattle_0005BB9C(sink);
    }
}

//! DllBattle:0x000992D4 Holder992D45flush
void Unk_DllBattle_Holder992D4::flush(Unk_DllBattle_Sink* sink) {
    if (m_child) {
        f_DllBattle_00000550(m_child);
        f_DllBattle_0005BB9C(sink);
    }
}

//! DllBattle:0x0009A888 Holder9A8885flush
void Unk_DllBattle_Holder9A888::flush(Unk_DllBattle_Sink* sink) {
    if (m_child) {
        f_DllBattle_00000550(m_child);
        f_DllBattle_0005BB9C(sink);
    }
}

//! DllBattle:0x0009B5E0 Holder9B5E05flush
void Unk_DllBattle_Holder9B5E0::flush(Unk_DllBattle_Sink* sink) {
    if (m_child) {
        f_DllBattle_00000550(m_child);
        f_DllBattle_0005BB9C(sink);
    }
}

//! DllBattle:0x0009D4B4 Holder9D4B45flush
void Unk_DllBattle_Holder9D4B4::flush(Unk_DllBattle_Sink* sink) {
    if (m_child) {
        f_DllBattle_00000550(m_child);
        f_DllBattle_0005BB9C(sink);
    }
}

//! DllBattle:0x0009E758 Holder9E7585flush
void Unk_DllBattle_Holder9E758::flush(Unk_DllBattle_Sink* sink) {
    if (m_child) {
        f_DllBattle_00000550(m_child);
        f_DllBattle_0005BB9C(sink);
    }
}

//! DllBattle:0x0009FA04 Holder9FA045flush
void Unk_DllBattle_Holder9FA04::flush(Unk_DllBattle_Sink* sink) {
    if (m_child) {
        f_DllBattle_00000550(m_child);
        f_DllBattle_0005BB9C(sink);
    }
}

//! DllBattle:0x0009CA04 Holder9CA045flush
void Unk_DllBattle_Holder9CA04::flush(Unk_DllBattle_Sink* sink) {
    if (m_child) {
        f_DllBattle_00000550(m_child);
        f_DllBattle_0005BB9C(sink);
    }
}

//! DllBattle:0x00090758 Stream9read_flag
void Unk_DllBattle_Stream::read_flag(Unk_DllBattle_Flag* out) {
    u32 v;
    f_DllBattle_00000578(this, &v, 1);
    out->m_200 = v != 0;
}

//! DllBattle:0x00091B3C Stream9read_skip
void Unk_DllBattle_Stream::read_skip(Unk_DllBattle_Sink* out) {
    u32 v;
    f_DllBattle_00000578(this, &v, 1);
    f_DllBattle_0003B794(out);
}

//! DllBattle:0x0008D93C Stream10read_value
void Unk_DllBattle_Stream::read_value(Unk_DllBattle_Sink* out) {
    u32 v;
    f_DllBattle_00000578(this, &v, 1);
    f_DllBattle_0003EB90(out, v);
}

//! DllBattle:0x0008D4C0 Stream9read_pair
void Unk_DllBattle_Stream::read_pair() {
    u32 a;
    u32 b;
    f_DllBattle_00000578(this, &a, 1);
    f_DllBattle_00000578(this, &b, 1);
}

//! DllBattle:0x0009D4B4 Holder9D4B45flush
void Unk_DllBattle_Holder9D4B4::flush(Unk_DllBattle_Sink* sink) {
    if (m_child) {
        f_DllBattle_00000550(m_child);
        f_DllBattle_0005BB9C(sink);
    }
}

//! DllBattle:0x0009E758 Holder9E7585flush
void Unk_DllBattle_Holder9E758::flush(Unk_DllBattle_Sink* sink) {
    if (m_child) {
        f_DllBattle_00000550(m_child);
        f_DllBattle_0005BB9C(sink);
    }
}

//! DllBattle:0x0009FA04 Holder9FA045flush
void Unk_DllBattle_Holder9FA04::flush(Unk_DllBattle_Sink* sink) {
    if (m_child) {
        f_DllBattle_00000550(m_child);
        f_DllBattle_0005BB9C(sink);
    }
}

//! DllBattle:0x0009CA04 Holder9CA045flush
void Unk_DllBattle_Holder9CA04::flush(Unk_DllBattle_Sink* sink) {
    if (m_child) {
        f_DllBattle_00000550(m_child);
        f_DllBattle_0005BB9C(sink);
    }
}
