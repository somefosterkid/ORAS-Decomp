#include "types.h"
#include "Vec3.h"

// Byte-identical and relocation-identical twins of matched functions.
// Class, field and function names are guesses.

#include "DllContest/Unk_DllBattle_00012EAC_00000750.h"

// Twin of DllBattle:0x00012EAC (16 bytes); class/field names are guesses.
//! DllContest:0x00000750 f_DllContest_00000750
void Unk_DllBattle_00012EAC_00000750::f_DllContest_00000750(f32 value) {
    m_value = value;
    m_dirty = true;
}

#include "DllContest/Unk_DllBattle_00012EAC_00000768.h"

// Twin of DllBattle:0x00012ED4 (24 bytes); class/field names are guesses.
//! DllContest:0x00000768 f_DllContest_00000768
void Unk_DllBattle_00012EAC_00000768::f_DllContest_00000768(const Vec3& pos) {
    m_pos = pos;
    m_dirty = true;
}

#include "DllContest/Unk_DllBattle_00012EAC_00000780.h"

// Twin of DllBattle:0x00012EEC (20 bytes); class/field names are guesses.
//! DllContest:0x00000780 f_DllContest_00000780
void Unk_DllBattle_00012EAC_00000780::f_DllContest_00000780(f32 x, f32 y, f32 z) {
    m_pos.x = x;
    m_pos.y = y;
    m_pos.z = z;
    m_dirty = true;
}

#include "DllContest/Unk_000131A0_00000794.h"

// Twin of DllBattle:0x000131A0 (28 bytes); class/field names are guesses.
//! DllContest:0x00000794 f_DllContest_00000794
bool Unk_000131A0_00000794::f_DllContest_00000794(u32, Vec3* out) {
    *out = m_pos;
    return true;
}

#include "DllContest/Unk_DllBattle_00012EAC_000007D0.h"

// Twin of DllBattle:0x000132E4 (28 bytes); class/field names are guesses.
//! DllContest:0x000007D0 f_DllContest_000007D0
void Unk_DllBattle_00012EAC_000007D0::f_DllContest_000007D0(f32 degrees) {
    m_value = degrees * 0.017453292f;
    m_dirty = true;
}

#include "DllContest/Unk_00046478_A_000008F8.h"
#include "DllContest/Unk_00046478_000008F8.h"

// Twin of DllBattle:0x00046478 (24 bytes); class/field names are guesses.
//! DllContest:0x000008F8 f_DllContest_000008F8
u8 Unk_00046478_000008F8::f_DllContest_000008F8() { return vf73()->m_value; }

#include "DllContest/Unk_000021F0_0000E3B4.h"

// Twin of DllBattle:0x000021F0 (16 bytes); class/field names are guesses.
//! DllContest:0x0000E3B4 f_DllContest_0000E3B4
bool Unk_000021F0_0000E3B4::f_DllContest_0000E3B4(const void* p) { return p == 0; }

#include "DllContest/Unk_000D3AEC_00012DD8.h"

// Twin of DllBattle:0x000D3AEC (16 bytes); class/field names are guesses.
//! DllContest:0x00012DD8 f_DllContest_00012DD8
void Unk_000D3AEC_00012DD8::f_DllContest_00012DD8() {
    m_a = 0;
    m_b = 0;
}
