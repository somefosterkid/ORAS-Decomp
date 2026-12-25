//! DllField:0x00028660 _ZN28Unk_DllField_vtable_001074B03vf7Ev
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_vtable_001074B0.h"
#include "DllField/FieldMoveProbeRec.h"
#include "DllFieldEventSkatePipe/SkatePipe.h"

extern "C" s32 sub_DllField_00000DF0(void *);
extern "C" void sub_DllField_00001850(Unk_DllField_vtable_001074B0 *, SkatePipeCmd, s32);
extern "C" void sub_DllField_000287D0(Unk_DllField_vtable_001074B0 *, f32, f32);
extern "C" FieldMoveProbeRec *sub_DllField_000896E0(Unk_DllField_vtable_001074B0 *);
extern "C" void sub_DllField_000897F4(FieldMgr164 *, Vec3 *);

// how far z has come from start over mid (0) to end (1)
static __forceinline f32 Way(const f32 &z, const f32 &start, f32 mid, const f32 &end)
{
    if (!(z <= mid)) {
        mid = (start - z) / (start - mid);
    } else {
        mid = (mid - z) / (mid - end);
        if (1.0f < mid) {
            mid = 1.0f;
        }
        mid = 1.0f - mid;
    }
    return mid;
}

static __forceinline void Call1(Unk_DllField_vtable_001074B0 * const &a0, const SkatePipeCmd &a1, const s32 &a2) { sub_DllField_00001850(a0, a1, a2); }
void Unk_DllField_vtable_001074B0::vf7()
{
    if (m_38 == 4) {
        Vec3 pos;
        sub_DllField_000897F4(m_18->Get164(), &pos);
        f32 a = Way(pos.z, m_70, m_74, m_78);
        f32 b = Way(pos.z, m_7c, m_80, m_84);
        sub_DllField_000287D0(this, a, b);
    }
    if (sub_DllField_00000DF0(m_20) != 0) {
        FieldMoveProbeRec *rec = sub_DllField_000896E0(this);
        if (rec == 0) {
            m_2f = 1;
        } else {
            SkatePipeCmd cmd;
            cmd.a = 0xe;
            {
                {
                    u8 *g_8 = &rec->m_8;
                    cmd.b = (*g_8);
                }
                cmd.c = 1;
                Call1(((Unk_DllField_vtable_001074B0 *) this), cmd, 1);
            }
        }
    }
}
