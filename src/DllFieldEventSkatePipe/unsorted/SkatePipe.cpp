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
