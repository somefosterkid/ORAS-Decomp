#include "DllBattle/BtlLeafMisc.h"

void sub_0044D71C(u32);

// DllBattle:0x0000C52C: r1/r2 swap only (unmatched, 6 tries)
bool Unk_DllBattle_CtxHolder::startFlags() {
    Unk_DllBattle_Ctx7D8* c = m_ctx;
    u32 v = c->m_10->m_40;
    c->m_7d8 = 1;
    c->m_7d9 = 1;
    c->m_7e0 = v;
    sub_0044D71C(10);
    return true;
}

//! DllBattle:0x00012B4C setA
void Unk_DllBattle_Obj8User::setA(u32 a) {
    sub_0011DA70(m_8, a, 1);
    sub_00111AF4(m_8, a, 0.0f);
}

//! DllBattle:0x00012B8C setB
void Unk_DllBattle_Obj8User::setB(u32 a, u32 n) {
    sub_00111AF4(m_8, a, (float)n);
}

extern void f_DllBattle_000003A8(u32 a, u32 b, u32 c);

//! DllBattle:0x000056D0 storeArgs
bool Unk_DllBattle_ArgBuf::storeArgs(u32 a, const u32* args) {
    m_list.assign(args);
    return true;
}

void Unk_DllBattle_ArgList::assign(const u32* args) {
    u8 n = args[0];
    m_count = n;
    if (n < 16) {
        for (u32 i = 0; i < n; i++) {
            m_v[i] = args[1 + i];
        }
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}

//! DllBattle:0x00029990 send
void Unk_DllBattle_RecordSender::send(u32 a) {
    Unk_DllBattle_RecordSink* sink = m_owner->m_sink;
    sub_00391978(sink, m_record, sizeof(m_record));
    sub_0038FB10(sink, m_record, a);
}

//! DllBattle:0x0001E530 push
void Unk_DllBattle_ByteStack::push(u8 v) {
    if (m_count < 10) {
        m_items[m_count++] = v;
    }
}

//! DllBattle:0x0001F09C pick
u32 Unk_DllBattle_DirPicker::pick(u32 a) {
    u32 n = (a + 2) & 3;
    if (f_DllBattle_00076784(m_target, n)) {
        return n;
    }
    return 4;
}

//! DllBattle:0x0001DCFC forward37
void Unk_DllBattle_Forward0C::forward37(u32 a, u32 b, u32 c, u32 d, u32 e) {
    void* target = m_c;
    u32 d2 = d;
    f_DllBattle_00071F78(target, 0x37, a, b, c, d2, e);
}

// unmatched (3w: add r1 scheduling, 8 tries): DllBattle:0x000102F4 clear
void Unk_DllBattle_Table54::clear() {
    m_flag94 = 0;
    u32* t = m_table;
    for (int i = 0; i < 14; i++) {
        t[i] = 0;
    }
    t[14] = 0;
    t[15] = 0;
}
