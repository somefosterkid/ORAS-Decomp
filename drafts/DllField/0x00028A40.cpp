//@flags: fpreg
//! DllField:0x00028A40 _ZN28Unk_DllField_vtable_001074B03vf6Ev
#include "types.h"
#include "Vec3Val.h"
#include "NwMath.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_vtable_001074B0.h"
#include "DllField/FieldMoveProbeRec.h"
#include "DllFieldEventSkatePipe/SkatePipe.h"

extern "C" s32 sub_DllField_00000278(s32);
extern "C" void sub_DllField_00000328(u32, s32, s32, s32);
extern "C" s32 sub_DllField_00000AD8(u32, s32);
extern "C" void sub_DllField_00000BF0(Unk_DllField_vtable_00107604 *, Vec3 *);
extern "C" s32 sub_DllField_00000DF0(void *);
extern "C" void sub_DllField_00001848(Unk_DllField_vtable_00107604 *, Vec3 *);
extern "C" void sub_DllField_00001850(Unk_DllField_vtable_001074B0 *, SkatePipeCmd);
extern "C" void sub_DllField_00001868(void *, s32, f32, s32);
extern "C" s32 sub_DllField_00001880(void *);
extern "C" void sub_DllField_00001898(void *, s32);
extern "C" s32 sub_DllField_000018A0(void *);
extern "C" void sub_DllField_000018A8(void *, s32);
extern "C" void sub_DllField_000018B0(void *);
extern "C" void sub_DllField_000018B8(void *);
extern "C" f32 sub_DllField_000018C0(Unk_DllField_vtable_00107604 *);
extern "C" void sub_DllField_000018C8(Unk_sub_main_00483114_Arg0 *, Unk_DllField_vtable_00107604 *, f32, f32);
extern "C" FieldMoveProbeRec *sub_DllField_000896E0(Unk_DllField_vtable_001074B0 *);
extern "C" void sub_DllField_000897F4(void *, Vec3 *);
extern "C" void *sub_DllField_0008C078(void *);

static __forceinline Vec3 SubV(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }

bool Unk_DllField_vtable_001074B0::vf6()
{
    void *fade = sub_DllField_0008C078(m_3c->m_48);
    FieldMgr48 *mgr = m_3c->m_48;
    void *rot = m_18->m_1a0;
    FieldMgr164 *player = mgr->Get164();
    void *actor = player->m_c;

    switch (m_34) {
    case 0:
        sub_DllField_00001898(fade, 5);
        m_34++;
        break;
    case 1:
        if (sub_DllField_000018A0(fade) != 0) {
            sub_DllField_000018A8(fade, sub_DllField_00000278(9));
            sub_DllField_00001868(actor, 0, 0.0f, 0);
            sub_DllField_00000328(0xA016F, 0, -1, 0);
            sub_DllField_000018B0(rot);
            m_34++;
        }
        break;
    case 2:
        if (sub_DllField_00001880(actor) != 0) {
            sub_DllField_00001868(actor, 1, 0.0f, 1);
            sub_DllField_000018B8(actor);
            m_34++;
        }
        break;
    case 3: {
        FieldMoveProbeRec *rec = sub_DllField_000896E0(this);
        SkatePipeCmd cmd;
        cmd.a = 6;
        cmd.b = rec->m_8;
        cmd.c = 1;
        sub_DllField_00001850(this, cmd);
        m_34++;
        break;
    }
    case 4:
        if (sub_DllField_00000DF0(m_20) != 0 && sub_DllField_00000AD8(0xA016F, -1) != 0) {
            if (m_38 == 4) {
                Vec3 target;
                Vec3 pos;
                Vec3 focus;
                m_44 = sub_DllField_000018C0(m_40);
                m_48 = m_40->m_e0;
                m_4c = 0;
                sub_DllField_00000BF0(m_40, &pos);
                sub_DllField_00001848(m_40, &target);
                Vec3 dir = SubV(pos, target);
                m_50 = dir;
                nw::math::VEC3Normalize(&m_50, &m_50);
                sub_DllField_000897F4(m_18->Get164(), &focus);
                nw::math::VEC3Sub(&m_5c, &target, &focus);
                sub_DllField_000018C8(&m_40->m_1a4, m_40, -1.0f, -1.0f);
                sub_DllField_00000328(0xA0175, 0, -1, 0);
            } else {
                sub_DllField_00000328(0xA0170, 0, -1, 0);
            }
            m_34++;
            return true;
        }
        break;
    }
    return false;
}
