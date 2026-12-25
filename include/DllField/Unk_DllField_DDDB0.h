#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_DDDB0_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_DDDB0_H
// Views used by DllField 0x000DDDB0; names are guesses, offsets are from the binary.
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldMoveActorModel.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_SrcHolder.h"

namespace field { namespace mmodel { class MoveModelBase; } }

// the actor of FieldEvActor, with the members this row touches
struct Unk_DDDB0_Actor {
    u8 m_000[0x1d8];
    bool m_1d8;
    u8 m_1d9[0x224 - 0x1d9];
    field::mmodel::MoveModelBase *m_224;    // DllField 00084114: the model the position follows
    Unk_DllField_SrcHolder *m_228;          // its joint 7, looked up once
    Unk_DllField_SrcHolder *m_22c;          // the ground object, may be missing
    Vec3 m_230;
    union {
        u8 m_23c;
        u16 m_23cw;
    };
    u16 m_23e;
    u8 m_240[4];
    f32 m_244;
    void SetPosition(const Vec3 &pos);
    void SetMotionFrame(u16 frame)
    {
        u16 f = frame;
        if (m_23c != 7) {
            m_23e = f;
            m_23cw = m_23cw & ~0xFF00 | 0x100;
        }
    }
};

extern "C" void sub_DllField_00002198(Unk_DDDB0_Actor *actor, Vec3 *pos, f32 value);

inline void Unk_DDDB0_Actor::SetPosition(const Vec3 &pos)
{
    m_230.x = pos.x;
    m_230.y = pos.y;
    m_230.z = pos.z;
    if (m_1d8 != 0) {
        sub_DllField_00002198(this, &m_230, m_244);
    }
}

#endif
