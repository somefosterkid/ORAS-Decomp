#include "DllBattleHouseConnect/Unk_DllBattleHouseConnectVtable_00002184.h"

//! DllBattleHouseConnect:0x0000107C Unk_DllBattleHouseConnectVtable_00002184D2Ev
Unk_DllBattleHouseConnectVtable_00002184::~Unk_DllBattleHouseConnectVtable_00002184() {
    f_DllBattleHouseConnect_000002F8(&m_member28);
}

//! DllBattleHouseConnect:0x00000D30 _ZN40Unk_DllBattleHouseConnectVtable_000021843vf4Ej
u32 Unk_DllBattleHouseConnectVtable_00002184::vf4(u32 a) {
    return m_peer->vf4(a);
}

//! DllBattleHouseConnect:0x00000AF4 _ZN40Unk_DllBattleHouseConnectVtable_000021848StateAF4Ev
u32 Unk_DllBattleHouseConnectVtable_00002184::StateAF4() {
    Unk_HcSession* s = m_session;
    if (s->m_ready) {
        if (m_owner->m_mode == 1) {
            f_DllBattleHouseConnect_00000240(s, 1);
            return 7;
        }
        if (f_DllBattleHouseConnect_00000248(f_DllBattleHouseConnect_00000228(s), m_bufE8, 0x7A0)) {
            return 6;
        }
    }
    return 5;
}

//! DllBattleHouseConnect:0x00000A74 _ZN40Unk_DllBattleHouseConnectVtable_000021848StateA74Ev
u32 Unk_DllBattleHouseConnectVtable_00002184::StateA74() {
    u16 tmp = 0;
    u32 r = 1 - f_DllBattleHouseConnect_00000230(f_DllBattleHouseConnect_00000228(m_session));
    if (!f_DllBattleHouseConnect_00000238(f_DllBattleHouseConnect_00000228(m_session), r, m_bufEC, 0x7A0, &tmp)) {
        return 6;
    }
    f_DllBattleHouseConnect_00000240(m_session, 1);
    return 7;
}

//! DllBattleHouseConnect:0x00000670 _ZN40Unk_DllBattleHouseConnectVtable_000021848State670Ev
u32 Unk_DllBattleHouseConnectVtable_00002184::State670() {
    Unk_HcU64 t = f_DllBattleHouseConnect_000001D8(&(*f_DllBattleHouseConnect_000001D0()->m_clock)->m_clock);
    m_curLo = (u32)t;
    m_curHi = (u32)(t >> 32);
    Unk_HcOwner* o = m_owner;
    u32 n = 8;
    u32 k = 3;
    u32 cnt = o->m_count;
    if (o->m_mode == 1) {
        m_slot.m_flag = o->m_flag14 ? 1 : 0;
        n = 0x10;
        k = 6;
    }
    m_slot.m_time.m_lo = (u32)t;
    m_slot.m_time.m_hi = (u32)(t >> 32);
    m_slot.m_count = cnt;
    if (f_DllBattleHouseConnect_000001E0(m_value58, 1, &m_slot, n, k)) {
        m_valueB8 = 0;
        m_valueB9 = 0;
        return 2;
    }
    return 0xF;
}

//! DllBattleHouseConnect:0x00000560 _ZN40Unk_DllBattleHouseConnectVtable_000021848State560Ev
u32 Unk_DllBattleHouseConnectVtable_00002184::State560() {
    if (!m_valueB8) {
        return 2;
    }
    f_DllBattleHouseConnect_000001B0(m_value58);
    if (m_valueF8) {
        return 3;
    }
    u32 old = m_index;
    m_index = old + 1;
    Unk_HcId v = m_ids[old];
    if ((m_ids[0] == v && old != 0) || (m_ids[1] == v && old != 1) || (m_ids[2] == v && old != 2) ||
        (m_ids[3] == v && old != 3)) {
        m_index = old;
    }
    Unk_HcOwner* o = m_owner;
    if (o->m_mode == 1 && o->m_flag14 && m_index != o->m_count - 1) {
        return 3;
    }
    return 4;
}

//! DllBattleHouseConnect:0x0000071C _ZN40Unk_DllBattleHouseConnectVtable_000021844vf15EPK9Unk_HcMsgi
void Unk_DllBattleHouseConnectVtable_00002184::vf15(const Unk_HcMsg* msg, int size) {
    if (size == 0x10) {
        if (((m_curLo ^ msg->m_id.m_lo) | (m_curHi ^ msg->m_id.m_hi)) == 0) {
            return;
        }
        Unk_HcOwner* o = m_owner;
        if (o->m_mode == 1 && (o->m_flag14 ? msg->m_valueC == 1 : msg->m_valueC == 0)) {
            m_valueF8 = 1;
            m_valueB8 = 1;
            return;
        }
        m_ids[m_index] = msg->m_id;
        m_valueB8 = 1;
        m_valueF8 = 0;
        o = m_owner;
        if (o->m_mode == 1 && !o->m_flag14) {
            o->m_count = msg->m_value8;
        }
    } else if (size == 8) {
        if (((m_curLo ^ msg->m_id.m_lo) | (m_curHi ^ msg->m_id.m_hi)) == 0) {
            return;
        }
        m_ids[m_index] = msg->m_id;
        m_valueB8 = 1;
        m_valueF8 = 0;
    }
}

// not matching yet: 3 words, register choice of the two id loads (a in r1/b in r2)
//! DllBattleHouseConnect:0x00000934 _ZN40Unk_DllBattleHouseConnectVtable_000021848State934Ev
u32 Unk_DllBattleHouseConnectVtable_00002184::State934() {
    if (!f_DllBattleHouseConnect_00000200(m_session, 1)) {
        return 7;
    }
    Unk_HcOwner* o = m_owner;
    u32 flag = 0x1000A0;
    u32 zero = 0;
    if (o->m_mode == 0) {
        Unk_HcPacket* p = m_bufEC;
        if (p->m_head.m_value20 != 0) {
            *o->m_result = 4;
            f_DllBattleHouseConnect_00000190(m_session);
            return 10;
        }
        if ((p->m_head.m_value24 != 0 && p->m_head.m_value2C > 0x1B) || p->m_head.m_value2C < 0x1A) {
            *o->m_result = 5;
            f_DllBattleHouseConnect_00000190(m_session);
            return 10;
        }
        Unk_HcPacketId* a = &p->m_idPart;
        Unk_HcPacketId* b = &m_bufE8->m_idPart;
        if (b->m_id == a->m_id) {
            Unk_HcDest* d = o->m_dest;
            f_DllBattleHouseConnect_00000208(d->m_dataC, p->m_head.m_data30);
            d->m_id = a->m_id;
            d->m_value8 = p->m_head.m_value28;
            f_DllBattleHouseConnect_00000210(d->m_target, p);
        } else {
            *o->m_result = 3;
            f_DllBattleHouseConnect_00000190(m_session);
            return 10;
        }
    }
    f_DllBattleHouseConnect_00000218(m_peer);
    f_DllBattleHouseConnect_00000220(flag, 0, 0xFFFFFFFF, 0);
    *m_owner->m_result = zero;
    return 8;
}
