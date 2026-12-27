//@flags: fpreg
//! 0x004BC8C4 _ZN14Unk_NwSkinMesh12sub_004BC8C4EP17Unk_NwCommandJumpPK14Unk_NwSkinPosePK17Unk_NwSkinUniform
#include "nw/Unk_NwSkinMesh.h"
#include "proto/sub_00195BF8.h"
#include <string.h>

static __forceinline void Jump(Unk_NwCommandJump *const &jump, const u32 *commands, u32 size)
{
    if (commands != 0) {
        jump->m_0 = sub_001F9964(jump->m_0, (jump->m_0 - jump->m_8) * sizeof(u32) + 0x18);
        u32 *sizeSlot;
        jump->m_0 = sub_001F99B0(jump->m_0, &sizeSlot, commands, size);
        if (jump->m_c != 0) {
            *jump->m_c = (u32)((u8 *)jump->m_0 - (u8 *)jump->m_8) >> 3;
        }
        u32 firstSize = jump->m_10;
        u32 *start = jump->m_0;
        u32 *slot = sizeSlot;
        jump->m_8 = start;
        jump->m_c = slot;
        if (firstSize == 0) {
            jump->m_10 = (jump->m_0 - jump->m_4) * sizeof(u32);
        }
    }
}

// count rows as uniforms from register reg on, each row w first (the code of 0x001F9794)
static __forceinline u32 *PutRows(const Vec4 *rows, u32 reg, s32 count, u32 *command)
{
    *command++ = reg | 0x80000000;
    *command++ = 0x000F02C0;
    *(f32 *)command++ = rows[0].w;
    *command++ = 0x000F02C1 | ((count * 4 - 1) << 20);
    *(f32 *)command++ = rows[0].z;
    *(f32 *)command++ = rows[0].y;
    *(f32 *)command++ = rows[0].x;
    f32 *out = (f32 *)command;
    for (s32 i = 0; i < count - 1; i++) {
        out[0] = rows[i + 1].w;
        out[1] = rows[i + 1].z;
        out[2] = rows[i + 1].y;
        out[3] = rows[i + 1].x;
        out += 4;
    }
    command = (u32 *)out;
    *command++ = 0;
    return command;
}

// one matrix as uniforms from register reg on
static __forceinline u32 *PutMatrix(u32 *command, u32 reg, const Mtx34 *mtx)
{
    *command++ = reg | 0x80000000;
    *command++ = 0x000F02C0;
    const s32 &k = 0x00BF02C1;
    u32 * command_in = command;
    sub_0019B4A8(command_in, mtx, k);
    return command_in + 14;
}

// the bones' skinning matrices of one group
static __forceinline void SkinMatrices(const Unk_NwSkinMesh *self, Mtx34 *out, const Unk_NwSkinPose *const &pose, const Unk_NwSkinGroup *group)
{
    for (s32 i = 0; i < group->m_2; i++) {
        sub_00195BF8(&out[i], &pose->m_14[group->m_4[i]], &self->m_2c->m_70[group->m_4[i]].m_2c);
    }
}

void Unk_NwSkinMesh::sub_004BC8C4(Unk_NwCommandJump *jump, const Unk_NwSkinPose *pose, const Unk_NwSkinUniform *uniform)
{
    jump->sub_001F98B4(m_8, m_c * sizeof(u32));
    Unk_NwSkinGroup *group = m_10;
    Unk_NwCommandJump * h2 = jump;
    Unk_NwCommandJump * h4 = jump;
    Unk_NwSkinGroup *end = m_10 + m_14;
    for (; end != group; ++group) {
        s32 h8 = group->m_0 & 1;
        if ((u8)h8) {
            u16 h11 = group->m_2;
            Mtx34 mtx[20];
            SkinMatrices(this, mtx, pose, group);
            u32 * h5 = jump->m_0;
            s32 h7 = (s16)h11 * 3;
            const Unk_NwSkinUniform * h6 = uniform;
            u32 * h10 = h5;
            jump->m_0 = PutRows((const Vec4 *)mtx, h6->m_2, h7, h10);
        } else if (group->m_0 & 2) {
            Mtx34 mtx[20];
            for (s32 i = 0; i < group->m_2; i++) {
                memcpy(&mtx[i], &pose->m_14[group->m_4[i]], sizeof(Mtx34));
            }
            u32 * h9 = jump->m_0;
            u16 h3 = group->m_2;
            u16 h12 = h3;
            jump->m_0 = PutRows((const Vec4 *)mtx, uniform->m_2, h12 * 3, h9);
        } else {
            s32 h0 = uniform->m_2;
            Mtx34 * h1 = &pose->m_14[group->m_4[0]];
            h2->m_0 = PutMatrix(h2->m_0, h0, h1);
        }
        Jump(jump, group->m_2c, group->m_30 * sizeof(u32));
    }
    h4->sub_001F98B4(m_18, m_1c * sizeof(u32));
}
