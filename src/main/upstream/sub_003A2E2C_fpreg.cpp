//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003A2E2C.cpp
#include "types.h"
#include "main/upstream/sub_003A2E2C.h"

extern void sub_003A378C(Unk_Vertex3A2E2C*, u32, u32);

// draws the six faces of a box as quads of one colour.
// set=fpreg: the game copies the float fields through core registers, which the default
// flags do not (docs/findings/compiler-proof.md)

//! 0x003A2E2C sub_003A2E2C
void sub_003A2E2C(Unk_Box3A2E2C* self, const Unk_Vec4_3A2E2C* color) {
    Unk_Vertex3A2E2C v[4];

    for (s32 i = 0; i < 4; i++) {
        v[i].m_color = *color;
    }

    v[0].m_uv.x = 0.0f;
    v[0].m_uv.y = 1.0f;
    v[1].m_uv.x = 1.0f;
    v[1].m_uv.y = 1.0f;
    v[2].m_uv.x = 0.0f;
    v[2].m_uv.y = 0.0f;
    v[3].m_uv.x = 1.0f;
    v[3].m_uv.y = 0.0f;

    { Unk_Vec3_3A2E2C p = { self->m_min.x, self->m_max.y, self->m_min.z }; v[1].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_max.x, self->m_max.y, self->m_min.z }; v[0].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_min.x, self->m_min.y, self->m_min.z }; v[3].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_max.x, self->m_min.y, self->m_min.z }; v[2].m_pos = p; }
    sub_003A378C(v, 4, 1);

    { Unk_Vec3_3A2E2C p = { self->m_max.x, self->m_max.y, self->m_max.z }; v[0].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_min.x, self->m_max.y, self->m_max.z }; v[1].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_max.x, self->m_min.y, self->m_max.z }; v[2].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_min.x, self->m_min.y, self->m_max.z }; v[3].m_pos = p; }
    sub_003A378C(v, 4, 1);

    { Unk_Vec3_3A2E2C p = { self->m_max.x, self->m_max.y, self->m_min.z }; v[0].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_max.x, self->m_max.y, self->m_max.z }; v[1].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_max.x, self->m_min.y, self->m_min.z }; v[2].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_max.x, self->m_min.y, self->m_max.z }; v[3].m_pos = p; }
    sub_003A378C(v, 4, 1);

    { Unk_Vec3_3A2E2C p = { self->m_min.x, self->m_max.y, self->m_max.z }; v[0].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_min.x, self->m_max.y, self->m_min.z }; v[1].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_min.x, self->m_min.y, self->m_max.z }; v[2].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_min.x, self->m_min.y, self->m_min.z }; v[3].m_pos = p; }
    sub_003A378C(v, 4, 1);

    { Unk_Vec3_3A2E2C p = { self->m_min.x, self->m_max.y, self->m_max.z }; v[0].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_max.x, self->m_max.y, self->m_max.z }; v[1].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_min.x, self->m_max.y, self->m_min.z }; v[2].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_max.x, self->m_max.y, self->m_min.z }; v[3].m_pos = p; }
    sub_003A378C(v, 4, 1);

    { Unk_Vec3_3A2E2C p = { self->m_max.x, self->m_min.y, self->m_max.z }; v[0].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_min.x, self->m_min.y, self->m_max.z }; v[1].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_max.x, self->m_min.y, self->m_min.z }; v[2].m_pos = p; }
    { Unk_Vec3_3A2E2C p = { self->m_min.x, self->m_min.y, self->m_min.z }; v[3].m_pos = p; }
    sub_003A378C(v, 4, 1);
}
