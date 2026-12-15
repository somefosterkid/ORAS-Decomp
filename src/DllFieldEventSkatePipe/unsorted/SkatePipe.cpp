#include "DllFieldEventSkatePipe/SkatePipe.h"

//! DllFieldEventSkatePipe:0x000011F8 Unk_DllFieldEventSkatePipe_vtable_000021BCC2Ev
Unk_DllFieldEventSkatePipe_vtable_000021BC::Unk_DllFieldEventSkatePipe_vtable_000021BC()
    : Unk_DllFieldEventSkatePipe_base() {}

//! DllFieldEventSkatePipe:0x00001558 Unk_DllFieldEventSkatePipe_vtable_000021E8C2Ev
Unk_DllFieldEventSkatePipe_vtable_000021E8::Unk_DllFieldEventSkatePipe_vtable_000021E8()
    : Unk_DllFieldEventSkatePipe_base(), m_30(9), m_32(0) {}

// (ledger row kept on tools/tiny's version) DllFieldEventSkatePipe:0x00001238 Unk_DllFieldEventSkatePipe_vtable_000021BCD2Ev
//! DllFieldEventSkatePipe:0x00001228 Unk_DllFieldEventSkatePipe_vtable_000021BCD0Ev
Unk_DllFieldEventSkatePipe_vtable_000021BC::~Unk_DllFieldEventSkatePipe_vtable_000021BC() {}

// (ledger row kept on tools/tiny's version) DllFieldEventSkatePipe:0x000015A4 Unk_DllFieldEventSkatePipe_vtable_000021E8D2Ev
//! DllFieldEventSkatePipe:0x00001594 Unk_DllFieldEventSkatePipe_vtable_000021E8D0Ev
Unk_DllFieldEventSkatePipe_vtable_000021E8::~Unk_DllFieldEventSkatePipe_vtable_000021E8() {}

// (ledger row kept on tools/tiny's version) DllFieldEventSkatePipe:0x00001164 _ZN42Unk_DllFieldEventSkatePipe_vtable_000021BC3vf8Ev
int Unk_DllFieldEventSkatePipe_vtable_000021BC::vf8()
{
    f_DllFieldEventSkatePipe_000002F8(m_20, 0x800);
    f_DllFieldEventSkatePipe_00000300(m_20, 0);
    return 1;
}

// (ledger row kept on tools/tiny's version) DllFieldEventSkatePipe:0x000014AC _ZN42Unk_DllFieldEventSkatePipe_vtable_000021E83vf8Ev
int Unk_DllFieldEventSkatePipe_vtable_000021E8::vf8()
{
    f_DllFieldEventSkatePipe_000002F8(m_20, 0x800);
    f_DllFieldEventSkatePipe_00000300(m_20, 0);
    return 1;
}

// (ledger row kept on tools/tiny's version) DllFieldEventSkatePipe:0x00001144 _ZN42Unk_DllFieldEventSkatePipe_vtable_000021BC3vf7Ev
void Unk_DllFieldEventSkatePipe_vtable_000021BC::vf7()
{
    if (f_DllFieldEventSkatePipe_00000180(m_20) != 0)
        m_2f = 1;
}

//! DllFieldEventSkatePipe:0x0000123C _ZN31Unk_DllFieldEventSkatePipe_base5SetupEP14SkatePipeOwner
void Unk_DllFieldEventSkatePipe_base::Setup(SkatePipeOwner *owner)
{
    m_18 = owner;
    m_1c = f_DllFieldEventSkatePipe_00000248(m_18);
    m_20 = m_1c->m_0c;
}

//! DllFieldEventSkatePipe:0x00001260 _ZN31Unk_DllFieldEventSkatePipe_base7RequestE12SkatePipeCmd
bool Unk_DllFieldEventSkatePipe_base::Request(SkatePipeCmd value)
{
    if (f_DllFieldEventSkatePipe_00000200(m_20) == 0 || m_2e != 0)
        return false;
    m_2a = value.a;
    m_2c = value.b;
    m_2d = value.c;
    m_2e = 1;
    return true;
}

//! DllFieldEventSkatePipe:0x00000708 _ZN42Unk_DllFieldEventSkatePipe_action_00000708D0Ev
Unk_DllFieldEventSkatePipe_action_00000708::~Unk_DllFieldEventSkatePipe_action_00000708() {}

//! DllFieldEventSkatePipe:0x00000DAC _ZN42Unk_DllFieldEventSkatePipe_action_00000DACD0Ev
Unk_DllFieldEventSkatePipe_action_00000DAC::~Unk_DllFieldEventSkatePipe_action_00000DAC() {}

//! DllFieldEventSkatePipe:0x00001128 _ZN42Unk_DllFieldEventSkatePipe_action_00001128D0Ev
Unk_DllFieldEventSkatePipe_action_00001128::~Unk_DllFieldEventSkatePipe_action_00001128() {}

//! DllFieldEventSkatePipe:0x0000189C _ZN42Unk_DllFieldEventSkatePipe_action_0000189CD0Ev
Unk_DllFieldEventSkatePipe_action_0000189C::~Unk_DllFieldEventSkatePipe_action_0000189C() {}

//! DllFieldEventSkatePipe:0x00000D0C _ZN42Unk_DllFieldEventSkatePipe_action_00000DAC4PollEv
bool Unk_DllFieldEventSkatePipe_action_00000DAC::Poll()
{
    bool done = false;
    if (m_30 == 0 && f_DllFieldEventSkatePipe_00000180(m_20) != 0) {
        f_DllFieldEventSkatePipe_00000220(0xA0001, 0, -1, 0);
        done = true;
    }
    return done;
}

//! DllFieldEventSkatePipe:0x00001060 _ZN42Unk_DllFieldEventSkatePipe_action_000011285StartEv
bool Unk_DllFieldEventSkatePipe_action_00001128::Start()
{
    if (f_DllFieldEventSkatePipe_00000180(m_20) != 0) {
        if (m_30 == 1) {
            f_DllFieldEventSkatePipe_000002F0(m_20);
            f_DllFieldEventSkatePipe_00000218(m_20, 2, 1);
            f_DllFieldEventSkatePipe_00000220(0xA00A6, 0, -1, 0);
            return true;
        }
        m_3e.a = 1;
        m_3e.b = f_DllFieldEventSkatePipe_00000188(m_20);
        m_3e.c = 1;
        m_34 = 0;
        Request(m_3e);
        m_30 = 1;
    }
    return false;
}

// 0x000017C0 differs: the game keeps the direction in r1 across the zero stores (6 tries) _ZN42Unk_DllFieldEventSkatePipe_action_0000189C5StartEv
bool Unk_DllFieldEventSkatePipe_action_0000189C::Start()
{
    m_44 = m_18->m_1a0;
    if (f_DllFieldEventSkatePipe_00000180(m_20) != 0) {
        if (m_30 == 1) {
            f_DllFieldEventSkatePipe_000002F0(m_20);
            f_DllFieldEventSkatePipe_00000218(m_20, 2, 1);
            f_DllFieldEventSkatePipe_00000220(0xA00A6, 0, -1, 0);
            return true;
        }
        m_3e.a = 1;
        u32 dir = f_DllFieldEventSkatePipe_00000188(m_20);
        m_3e.c = 1;
        m_3e.b = dir;
        m_34 = 0;
        m_38 = 0;
        Request(m_3e);
        m_30 = 1;
    }
    return false;
}
