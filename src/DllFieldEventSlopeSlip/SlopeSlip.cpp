#include "DllFieldEventSlopeSlip/SlopeSlip.h"

// import stubs of the module (names are placeholders)
FieldActorMgr* f_DllFieldEventSlopeSlip_00000180(FieldContext* ctx);
FieldActorState* f_DllFieldEventSlopeSlip_00000188(FieldActor* a);
u32 f_DllFieldEventSlopeSlip_00000190();
void f_DllFieldEventSlopeSlip_00000198(int s, int a, int b);
void f_DllFieldEventSlopeSlip_000001A0(FieldActor* a);
void f_DllFieldEventSlopeSlip_000001A8(u8 dir, Vec3f* out);
void f_DllFieldEventSlopeSlip_000001B0(FieldActor* a, Vec3f* v);
void f_DllFieldEventSlopeSlip_000001B8(FieldActor* a, Vec3f* v);
void f_DllFieldEventSlopeSlip_000001C0(FieldActor* a, Vec3f* v);
int f_DllFieldEventSlopeSlip_000001C8(FieldActor* a);
int f_DllFieldEventSlopeSlip_000001D0(FieldActor* a);
int f_DllFieldEventSlopeSlip_000001D8();
int f_DllFieldEventSlopeSlip_000001E0(FieldActorState* s);
void f_DllFieldEventSlopeSlip_000001E8(int s, int a, int b, int c);
void f_DllFieldEventSlopeSlip_000001F0(FieldActor* a, SlopeSlipCmd* c, int n);
void f_DllFieldEventSlopeSlip_000001F8(FieldActor* a, int x, int y);
void f_DllFieldEventSlopeSlip_00000200(int a, int b, int c);
int f_DllFieldEventSlopeSlip_00000218(FieldActorState* s);
int f_DllFieldEventSlopeSlip_00000220(FieldActorMgr* m);
u8 f_DllFieldEventSlopeSlip_00000228(u8 d);
int f_DllFieldEventSlopeSlip_00000230(FieldActor* a);
void f_DllFieldEventSlopeSlip_00000238(FieldActor* a, int v);
int f_DllFieldEventSlopeSlip_00000240(u8 d, int v);
int f_DllFieldEventSlopeSlip_00000248(FieldActorState* s);

#define kName 0xA0061

//! DllFieldEventSlopeSlip:0x00000250 _ZN15SlopeSlipEventA4InitEP12FieldContexth
void SlopeSlipEventA::Init(FieldContext* ctx, u8 dir)
{
    u8 d = dir;
    m_18 = ctx;
    FieldActorMgr* mgr = f_DllFieldEventSlopeSlip_00000180(m_18);
    m_28 = mgr;
    m_1c = mgr->m_0c;
    m_24 = d;
    f_DllFieldEventSlopeSlip_00000188(m_1c);
    m_30 = f_DllFieldEventSlopeSlip_00000190() != 0;
}

//! DllFieldEventSlopeSlip:0x00000298 _ZN15SlopeSlipEventA5SetupEv
void SlopeSlipEventA::Setup()
{
    Vec3f v;
    Vec3f s;
    f_DllFieldEventSlopeSlip_00000198(kName, 0, -1);
    f_DllFieldEventSlopeSlip_000001A0(m_1c);
    f_DllFieldEventSlopeSlip_000001A8(m_24, &v);
    f_DllFieldEventSlopeSlip_000001B0(m_1c, &v);
    s.x = 0.0f;
    s.y = 0.0f;
    s.z = 0.0f;
    f_DllFieldEventSlopeSlip_000001B8(m_1c, &s);
    s.x = 0.0f;
    s.y = 0.0f;
    s.z = 0.0f;
    f_DllFieldEventSlopeSlip_000001C0(m_1c, &s);
}

// reg-allocation swap (t/id in r5/r6) not solved after 6 tries
// _ZN15SlopeSlipEventA6UpdateEv
bool SlopeSlipEventA::Update()
{
    if (f_DllFieldEventSlopeSlip_000001C8(m_1c) && f_DllFieldEventSlopeSlip_000001D0(m_1c)) {
        FieldActorState* t = f_DllFieldEventSlopeSlip_00000188(m_1c);
        if (f_DllFieldEventSlopeSlip_000001D8() || f_DllFieldEventSlopeSlip_000001E0(t) != 9) {
            if (m_2c <= 0) f_DllFieldEventSlopeSlip_000001E8(kName, 0, -1, 0);
            u8 k = m_28->m_24;
            m_20.id = (k == 1 || k == 2) ? 0xf1 : 0x9d;
            m_20.dir = m_24;
            m_20.flag = 1;
            f_DllFieldEventSlopeSlip_000001F0(m_1c, &m_20, 1);
            m_2c++;
            if (m_30) f_DllFieldEventSlopeSlip_000001F8(m_1c, 0xe, 4);
            if (m_2c <= 0x28) return false;
            f_DllFieldEventSlopeSlip_00000200(0, 0, 0);
            return true;
        }
        f_DllFieldEventSlopeSlip_00000198(kName, 0, -1);
        return true;
    }
    return false;
}

// size 392 in functions.csv: 0x488 is no function start there (needs extra_starts)
// _ZN15SlopeSlipEventB4InitEP12FieldContexth
void SlopeSlipEventB::Init(FieldContext* ctx, u8 dir)
{
    u8 d = dir;
    m_18 = ctx;
    FieldActorMgr* mgr = f_DllFieldEventSlopeSlip_00000180(m_18);
    m_28 = mgr;
    m_1c = mgr->m_0c;
    m_24 = d;
}

//! DllFieldEventSlopeSlip:0x00000488 _ZN15SlopeSlipEventB7Update1Ev
bool SlopeSlipEventB::Update1()
{
    if (f_DllFieldEventSlopeSlip_000001C8(m_1c) && f_DllFieldEventSlopeSlip_000001D0(m_1c)) {
        FieldActorState* t = f_DllFieldEventSlopeSlip_00000188(m_1c);
        if (!f_DllFieldEventSlopeSlip_000001D8() && f_DllFieldEventSlopeSlip_00000218(t) == 9) {
            f_DllFieldEventSlopeSlip_00000198(kName, 0, -1);
            return true;
        }
        if (m_34 == 0 && f_DllFieldEventSlopeSlip_00000220(m_28)) {
            m_20.id = 0xef;
            m_20.dir = f_DllFieldEventSlopeSlip_00000228(m_24);
            m_20.flag = 1;
            f_DllFieldEventSlopeSlip_000001F0(m_1c, &m_20, 1);
            m_34 = 1;
        } else {
            if (m_2c <= 0) f_DllFieldEventSlopeSlip_000001E8(kName, 0, -1, 0);
            m_20.id = m_32;
            m_20.flag = 1;
            m_20.dir = m_24;
            f_DllFieldEventSlopeSlip_000001F0(m_1c, &m_20, 1);
            m_2c++;
            f_DllFieldEventSlopeSlip_000001F8(m_1c, 0xe, 4);
            if (m_2c > 0x28) {
                f_DllFieldEventSlopeSlip_00000200(0, 0, 0);
                return true;
            }
        }
    }
    return false;
}

//! DllFieldEventSlopeSlip:0x000005EC _ZN15SlopeSlipEventB9ResetPoseEv
void SlopeSlipEventB::ResetPose()
{
    Vec3f s;
    f_DllFieldEventSlopeSlip_00000198(kName, 0, -1);
    f_DllFieldEventSlopeSlip_000001A0(m_1c);
    f_DllFieldEventSlopeSlip_00000238(m_1c, f_DllFieldEventSlopeSlip_00000230(m_1c));
    s.x = 0.0f;
    s.y = 0.0f;
    s.z = 0.0f;
    f_DllFieldEventSlopeSlip_000001B8(m_1c, &s);
    s.x = 0.0f;
    s.y = 0.0f;
    s.z = 0.0f;
    f_DllFieldEventSlopeSlip_000001C0(m_1c, &s);
}

//! DllFieldEventSlopeSlip:0x00000674 _ZN15SlopeSlipEventB11UpdateSlopeEv
void SlopeSlipEventB::UpdateSlope()
{
    int n = f_DllFieldEventSlopeSlip_00000240(m_24, f_DllFieldEventSlopeSlip_00000230(m_1c));
    if (n < 0) n = -n;
    if (n < 2) {
        m_30 = 0;
        u8 k = m_28->m_24;
        m_32 = (k == 1 || k == 2) ? 0xf1 : 0x9d;
    } else {
        m_30 = 1;
        u8 k = m_28->m_24;
        m_32 = (k == 1 || k == 2) ? 0xf2 : 0x9f;
    }
    m_34 = 0;
}

//! DllFieldEventSlopeSlip:0x00000850 _ZN15SlopeSlipEventC4InitEP12FieldContexth
void SlopeSlipEventC::Init(FieldContext* ctx, u8 dir)
{
    u8 d = dir;
    m_1c = ctx;
    FieldActorMgr* mgr = f_DllFieldEventSlopeSlip_00000180(m_1c);
    m_2c = mgr;
    m_20 = mgr->m_0c;
    m_28 = d;
    f_DllFieldEventSlopeSlip_00000188(m_20);
    m_34 = f_DllFieldEventSlopeSlip_00000190() != 0;
}

//! DllFieldEventSlopeSlip:0x00000898 _ZN15SlopeSlipEventC5SetupEv
void SlopeSlipEventC::Setup()
{
    Vec3f v;
    Vec3f s;
    f_DllFieldEventSlopeSlip_00000198(kName, 0, -1);
    f_DllFieldEventSlopeSlip_000001A0(m_20);
    f_DllFieldEventSlopeSlip_000001A8(m_28, &v);
    f_DllFieldEventSlopeSlip_000001B0(m_20, &v);
    s.x = 0.0f;
    s.y = 0.0f;
    s.z = 0.0f;
    f_DllFieldEventSlopeSlip_000001B8(m_20, &s);
    s.x = 0.0f;
    s.y = 0.0f;
    s.z = 0.0f;
    f_DllFieldEventSlopeSlip_000001C0(m_20, &s);
}

// 0x6F4 would be this, but armcc keeps r4-r8 and a different block order (give-up after 6 tries)
bool SlopeSlipEventB::Update()
{
    switch (m_30) {
    case 0:
        if (f_DllFieldEventSlopeSlip_000001C8(m_1c) && f_DllFieldEventSlopeSlip_000001D0(m_1c)) {
            FieldActorState* t = f_DllFieldEventSlopeSlip_00000188(m_1c);
            if (!f_DllFieldEventSlopeSlip_000001D8() && f_DllFieldEventSlopeSlip_00000218(t) == 9) {
                f_DllFieldEventSlopeSlip_00000198(kName, 0, -1);
                return true;
            }
            if (m_2c <= 0) f_DllFieldEventSlopeSlip_000001E8(kName, 0, -1, 0);
            m_20.id = m_32;
            m_20.flag = 1;
            m_20.dir = m_24;
            f_DllFieldEventSlopeSlip_000001F0(m_1c, &m_20, 1);
            m_2c++;
            f_DllFieldEventSlopeSlip_000001F8(m_1c, 0xe, 4);
            if (m_2c > 0x28) {
                f_DllFieldEventSlopeSlip_00000200(0, 0, 0);
                return true;
            }
        }
        return false;
    case 1:
        return Update1();
    }
    f_DllFieldEventSlopeSlip_00000200(0, 0, 0);
    return true;
}

//! DllFieldEventSlopeSlip:0x00000924
bool SlopeSlipEventC::Update()
{
    if (f_DllFieldEventSlopeSlip_000001C8(m_20) && f_DllFieldEventSlopeSlip_000001D0(m_20)) {
        u16 s = m_18;
        if (s == 0) m_18 = 1;
        if (s == 0 || s == 1) {
            FieldActorState* t = f_DllFieldEventSlopeSlip_00000188(m_20);
            if (!f_DllFieldEventSlopeSlip_000001D8() && f_DllFieldEventSlopeSlip_00000248(t) == 9) {
                f_DllFieldEventSlopeSlip_00000198(kName, 0, -1);
                m_24.id = 0x99;
                m_24.dir = m_28;
                m_24.flag = 1;
                f_DllFieldEventSlopeSlip_000001F0(m_20, &m_24, 1);
                m_18++;
            } else if (m_30 > 0x28) {
                f_DllFieldEventSlopeSlip_00000200(0, 0, 0);
                m_18++;
            } else {
                if (m_30 <= 0) f_DllFieldEventSlopeSlip_000001E8(kName, 0, -1, 0);
                m_24.id = 0x9e;
                m_24.flag = 1;
                m_24.dir = m_28;
                f_DllFieldEventSlopeSlip_000001F0(m_20, &m_24, 1);
                m_30++;
                if (m_34) f_DllFieldEventSlopeSlip_000001F8(m_20, 0xe, 4);
            }
        } else {
            if (s == 2) m_18 = 3;
            if (s == 2 || s == 3) return true;
        }
    }
    return false;
}

//! DllFieldEventSlopeSlip:0x00000448 _ZN15SlopeSlipEventBD0Ev
SlopeSlipEventB::~SlopeSlipEventB() {}

//! DllFieldEventSlopeSlip:0x0000083C _ZN15SlopeSlipEventCD0Ev
SlopeSlipEventC::~SlopeSlipEventC() {}

//! DllFieldEventSlopeSlip:0x00000A98 _ZN15SlopeSlipEventAD0Ev
SlopeSlipEventA::~SlopeSlipEventA() {}
