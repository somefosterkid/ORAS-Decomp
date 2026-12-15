#include "netapp/LiveCupNetSystem.h"

extern "C" void* sub_00139C3C();
extern "C" void sub_0041BBA0(void* obj, u32 arg);
extern "C" void* sub_0044B364(void* obj);
extern "C" void sub_002FFAAC(void* ptr);
extern "C" void sub_0042C810(void* netGame, u16 syncNo);
extern "C" u32 sub_0042D2D4(void* netGame);
extern void sub_00126174(s32 a, s32 b, s32 c);   // return-only (a release-build assert)


namespace netapp {
namespace live_cup { struct NetSystem; }
extern "C" void sub_0044AD00(live_cup::NetSystem* self, void* data, u32 type);
namespace live_cup {

//! 0x0044AE54 _ZN6netapp8live_cup9NetSystem11ReturnTrue0Ev
bool NetSystem::ReturnTrue0() {
    return true;
}

//! 0x0044AFD0 _ZN6netapp8live_cup9NetSystem14ResetAndMark1EEv
void NetSystem::ResetAndMark1E() {
    sub_0041BBA0(sub_00139C3C(), 0);
    m_flag1E = 1;
}

//! 0x0044AFF0 _ZN6netapp8live_cup9NetSystem9SetFlag1CEv
void NetSystem::SetFlag1C() {
    m_flag1C = 1;
}

//! 0x0044AFFC _ZN6netapp8live_cup9NetSystem9SetFlag1FEv
void NetSystem::SetFlag1F() {
    m_flag1F = 1;
}

//! 0x0044B008 _ZN6netapp8live_cup9NetSystem9SetFlag20Ev
void NetSystem::SetFlag20() {
    m_flag20 = 1;
}

//! 0x0044B1C8 _ZN6netapp8live_cup9NetSystem11ReturnTrue1Ev
bool NetSystem::ReturnTrue1() {
    return true;
}

static u32 G6H_44AECC_686(u32 sender) { return sender; }
//! 0x0044B014 _ZN6netapp8live_cup9NetSystem6UpdateEv
void NetSystem::Update() {
    if (m_session) m_session->Update();
    switch (m_state) {
    case 0:
        if (m_flag1E == 1) {
            m_flag1D = 1;
            m_flag1E = 0;
        }
        return;
    case 1:
        if (m_flag1C == 1) m_state = 2;
        if (m_flag1E == 1) {
            m_state = 3;
            return;
        }
        break;
    case 2:
        if (m_flag1E == 1) {
            m_state = 3;
            return;
        }
        break;
    case 3:
        if (m_session) {
            if (m_session->m_state < 8) m_session->m_state = 8;
        }
        m_state = 4;
        return;
    case 4:
        if (m_flag1F == 1) {
            m_flag1D = 1;
            m_flag1C = 0;
            *((u8*)this + 8) = 0;
            sub_0041BBA0(sub_00139C3C(), 1);
            m_state = 0;
            m_flag1E = 0;
        }
        return;
    default:
        break;
    }
    if (m_state != 2 || m_flag7D7 != 1) return;
    u8* step = &m_step7D9;
    switch (m_step7D9) {
    case 0:
        u8& ready = m_flag7D6;
        if (ready == 1) *step = 1;
        break;
    case 1: {
        u16 syncNo = 0x46;
        m_flag20 = 0;
        if (m_session == 0) sub_00126174(0, 0, 0);
        LiveCupSession* s = m_session;
        s->SendSync(syncNo);
        *step = m_step7D9 + 1;
        break;
    }
    case 2:
        if (m_flag20) {
            m_flag7D7 = 0;
            m_flag7D8 = 1;
        }
        break;
    }
}

//! 0x0044AECC _ZN6netapp8live_cup9NetSystem9OnReceiveEPvjj
void NetSystem::OnReceive(void* data, u32 kind, u32 sender) {
    u32 tmp = G6H_44AECC_686(sender);
    if (kind == 0x794 || kind == 2) {
        if (m_session == 0) sub_00126174(0, 0, 0);
        void** p_netGame28 = &m_session->m_netGame;
        if (sub_0042D2D4((*p_netGame28)) != tmp) {
            if (kind == 0x794) {
                void* a_97 = data;
                sub_0044AD00(this, a_97, *(u8*)data);
            } else if (kind == 2) {
                sub_0044AD00(this, 0, *(u16*)data & 0xff);
            }
        }
    }
}

void LiveCupSession::SendSync(u16 syncNo) {
    if (m_state == 6 && m_netGame) {
        m_syncNo = syncNo;
        u16 no = syncNo;
        sub_0042C810(m_netGame, no);
        m_state = 7;
    }
}

//! 0x0044B354 _ZN6netapp8live_cup22DeleteLiveCupNetSystemEPv
void DeleteLiveCupNetSystem(void* obj) {
    sub_002FFAAC(sub_0044B364(obj));
}

} // namespace live_cup
} // namespace netapp
