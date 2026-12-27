//@flags: fpreg
//! DllPuzzle:0x00008CD0 sub_DllPuzzle_00008CD0
#include "Vec3Op.h"
#include "types.h"
#include "DllPuzzle/PuzzleViewCamera.h"

extern Vec3 data_00672DA0;  // zero vector
extern Vec3 data_00672DB8;  // the y axis

extern "C" void sub_DllPuzzle_00008CD0(PuzzleViewCamera *self, const PuzzleViewTarget *targets)
{
    f32 maxY;
    PuzzleBox boxes[3];
    f32 dx;
    Mtx34 view;
    self->m_8 = 1;
    self->m_10 = 28.0f;
    self->m_14 = 28.0f;
    self->m_18 = 36.0f;
    self->m_1c = 0;
    self->m_22 = 5;
    self->m_23 = 5;
    self->m_21 = 0;
    PuzzleCamera *camera = self->m_4->m_34;
    sub_DllPuzzle_00000878(camera, self->m_10 * 0.0174532924f);
    self->m_20 = sub_DllPuzzle_000002B8(3);
    f32 z;
    sub_DllPuzzle_00000528(boxes, f_DllPuzzle_0000BF58, sizeof(PuzzleBox), 3);
    for (u8 i = 0; i < 3; i++) {
        self->m_targets[i] = targets[i];
        boxes[i] = self->m_targets[i].m_box;
    }
    f32 x = self->m_targets[0].m_center.x + self->m_targets[1].m_center.x;
    f32 y = self->m_targets[0].m_center.y + self->m_targets[1].m_center.y;
    z = self->m_targets[0].m_center.z + self->m_targets[1].m_center.z;
    z += self->m_targets[2].m_center.z;
    x += self->m_targets[2].m_center.x;
    y += self->m_targets[2].m_center.y;
    Vec3Init center(x * (1.0f / 3.0f), y * (1.0f / 3.0f), z * (1.0f / 3.0f));
    camera->vf14(center);
    {
        Vec3 dir;
        sub_DllPuzzle_00000880(&dir, data_DllPuzzle_0000D060[self->m_20] * 0.0174532924f, 0.0f);
        sub_DllPuzzle_00000888(&self->m_rotation, &dir, &data_00672DB8);
    }
    PuzzleMtx34Set(&self->m_world, &self->m_rotation, &center);
    f32 maxX;
    PuzzleMtx34InverseRigid(&view, &self->m_world);
    for (u8 i = 0; i < 3; i++) {
        PuzzleBoxTransform(&boxes[i], &view);
    }
    PuzzleCamera * camera_in = camera;
    f32 halfFovy = NW_MATH_RAD_TO_FIDX(sub_DllPuzzle_00000898(camera_in) * 0.5f);
    f32 cot = PuzzleTanFIdx(halfFovy);
    f32 k = 1.0f;
    cot = k / cot;
    f32 distance = -10000.0f;
    f32 halfFovx = NW_MATH_RAD_TO_FIDX(sub_DllPuzzle_000008B0(sub_DllPuzzle_000008A8(camera_in), cot) * 0.0245436933f);
    for (u8 i = 0; i < 3; i++) {
        f32 width;
        const PuzzleBox &box = boxes[i];
        maxY = box.m_max[1];
        width = box.m_min[0];
        f32 height = box.m_min[1];
        f32 nearZ = box.m_min[2];
        maxX = box.m_max[0];
        width = PuzzleAbs(width);
        maxX = PuzzleAbs(maxX);
        height = PuzzleAbs(height);
        maxY = PuzzleAbs(maxY);
        if (maxX <= width) {
        } else {
            width = maxX;
        }
        if (maxY <= height) {
        } else {
            height = maxY;
        }
        f32 rcp = 1.0f / PuzzleTanFIdx(halfFovy);
        height = height * rcp;
        dx = width / PuzzleTanFIdx(halfFovx);
        if (height <= dx) {
        } else {
            dx = height;
        }
        dx -= nearZ;
        if (distance < dx) {
            distance = dx;
        }
    }
    Vec3 position = data_00672DA0;
    Vec3Op offset(0.0f, 0.0f, -distance);
    sub_DllPuzzle_000008B8(&position, &self->m_world, &offset);
    camera_in->vf13(position);
}
