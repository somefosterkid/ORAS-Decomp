// The camera functions code.bin 0x0037B1A8 (the six planes of a camera's view volume) calls. Names are guesses.
#ifndef INCLUDE_MAIN_UNK_CAMERAFRUSTUM_0037B1A8_H
#define INCLUDE_MAIN_UNK_CAMERAFRUSTUM_0037B1A8_H

#include "types.h"
#include "MathTypes.h"
#include "nw_gfx_SceneContext.h"
#include "main/Unk_CameraScale_0039487C.h"

extern "C" {
s32 sub_main_004CB8A0(void *camera);                                 // view type: CameraNode::VIEW_*
s32 sub_main_004CBA84(Unk_CameraOwner_0039487C *camera);             // projection type: CameraNode::PROJECTION_*
void sub_main_004CBB74(Unk_CameraOwner_0039487C *camera, Vec3 *target);
// any output pointer may be 0
void sub_main_004B975C(nw::gfx::CameraNode *camera, f32 *fovy, f32 *aspect, f32 *nearClip, f32 *farClip);
void sub_main_004B992C(nw::gfx::CameraNode *camera, f32 *left, f32 *right, f32 *bottom, f32 *top, f32 *nearClip,
                       f32 *farClip);                                // frustum projection
void sub_main_004B9878(nw::gfx::CameraNode *camera, f32 *left, f32 *right, f32 *bottom, f32 *top, f32 *nearClip,
                       f32 *farClip);                                // ortho projection
extern Vec3 data_00672DAC;                                           // the x axis
extern Vec3 data_00672DB8;                                           // the y axis
extern Vec3 data_00672DC4;                                           // the z axis
}

// planes[0..5] receive the six planes of the camera's view volume (normal and -dot(normal, point))
extern "C" void sub_main_0037B1A8(Vec4 *planes, Unk_CameraOwner_0039487C *camera);

#endif
