//@flags: fpreg
//! 0x00382FD4 sub_main_00382FD4
#include "types.h"
#include "main/Unk_ScreenQuad.h"

extern "C" s32 sub_003031FE(s32 *guard);

static inline void Unk_main_ToMtx44(Mtx44 &dst, const Mtx34 &src) {
    sub_001452B4(reinterpret_cast<Mtx34 *>(&dst), &src);
    dst.m[3][0] = 0.0f;
    dst.m[3][2] = 0.0f;
    dst.m[3][1] = 0.0f;
    dst.m[3][3] = 1.0f;
}

static __forceinline void Unk_main_Vec4Scale(Vec4 &v, f32 s) {
    v.x *= s;
    v.y *= s;
    v.z *= s;
    v.w *= s;
}

//! 0x00382FD4 sub_main_00382FD4
extern "C" void sub_main_00382FD4(Unk_QuadSource *self, u32 index, Unk_QuadScene *scene, Unk_QuadImageList *list,
                                  Unk_CameraOwner_0039487C *camera) {
    if (!(index >= 3)) {
    } else {
        Unk_RenderHalt();
    }
    Unk_QuadVertex vertices[4];
    const int kHeld4 = 4;
    __aeabi_vec_ctor_nocookie_nodtor(vertices, sub_0017C060, sizeof(Unk_QuadVertex), kHeld4);
    Unk_QuadImageTable* v_table61 = scene->m_table;
    Unk_QuadImageTable *table = v_table61;
    u32 image_index = table->m_index[index];
    if (list->m_count <= image_index) {
        return;
    }
    Unk_QuadImage *image = &list->m_images[image_index];
    if (image->m_4 == 0 || image == 0) {
        return;
    }
    if (sub_main_0013EFB8(table, image->m_8) == 0) {
        return;
    }
    if (data_006173F0.m_90 != 0) {
        f32 clear[4];
        clear[0] = 0.0f;
        clear[1] = 0.0f;
        clear[2] = 0.0f;
        clear[3] = 0.0f;
        { s32 arg1_4 = 0; sub_main_0011CEB0(image, 1, clear, 1, arg1_4, 0, 1.0f); }
    }
    for (u8 i = 0; i < kHeld4; i++) {
        vertices[i].m_color.x = 1.0f;
        vertices[i].m_color.y = 1.0f;
        vertices[i].m_color.z = 1.0f;
        vertices[i].m_color.w = 1.0f;
    }
    f32 width = static_cast<f32>(sub_main_0016B5D0(image));
    f32 height = static_cast<f32>(sub_main_0016B620(image));
    Vec4 rect;
    sub_00176C10(image, &rect.x, &rect.y, &rect.z, &rect.w);
    if (!(data_006173F0.m_a0 & 1) && sub_003031FE(&data_00617490)) {
        data_006173F0.m_a4 = rect.w - rect.y;
        __cxa_guard_release(&data_00617490);
    }
    if (!(data_006173F0.m_9c & 1) && sub_003031FE(&data_0061748C)) {
        data_006173F0.m_a8 = rect.z - rect.x;
        __cxa_guard_release(&data_0061748C);
    }
    if (!(data_006173F0.m_98 & 1) && sub_003031FE(&data_00617488)) {
        data_006173F0.m_ac = data_006173F0.m_a4 / height;
        __cxa_guard_release(&data_00617488);
    }
    if (!(data_006173F0.m_94 & 1) && sub_003031FE(&data_00617484)) {
        data_006173F0.m_b0 = data_006173F0.m_a8 / width;
        __cxa_guard_release(&data_00617484);
    }
    vertices[0].m_u = 0.0f;
    Unk_QuadSource * self_in = self;
    vertices[0].m_v = data_006173F0.m_b0;
    vertices[1].m_u = data_006173F0.m_ac;
    vertices[1].m_v = data_006173F0.m_b0;
    vertices[2].m_u = 0.0f;
    vertices[2].m_v = 0.0f;
    vertices[3].m_u = data_006173F0.m_ac;
    vertices[3].m_v = 0.0f;
    sub_00175A58(image);
    Mtx44 world;
    sub_main_0015EB50(&world, sub_main_0017A4A8());
    Mtx34 view;
    Mtx44 proj;
    sub_main_004CBDD4(camera, &view, &proj);
    data_006173F0.m_48->m_camera->m_proj = proj;
    Mtx44 view44;
    Unk_main_ToMtx44(view44, view);
    data_006173F0.m_48->m_camera->m_view = view44;
    data_006173F0.m_48->m_camera->m_world = world;
    Unk_main_ToMtx44(view44, view);
    Mtx44 inverse;
    sub_main_002DB98C(&inverse, &view44);
    f32 eyeX = inverse.m[0][3];
    f32 eyeY = inverse.m[1][3];
    f32 eyeZ = inverse.m[2][3];
    Vec4 plane;
    sub_main_003AA8FC(&plane, &view, &proj, 0.0f, 0.0f);
    s32 i = 0;
    do {
        f32 dot;
        Vec4 ray;
        sub_main_003AA8FC(&ray, &view, &proj, data_005A4C84[i][0], data_005A4C84[i][1]);
        dot = plane.x * ray.x + plane.y * ray.y + plane.z * ray.z + plane.w * ray.w;
        Unk_main_Vec4Scale(ray, self_in->m_distance);
        Unk_main_Vec4Scale(ray, 1.0f / dot);
        vertices[i].m_pos.x = eyeX + ray.x;
        vertices[i].m_pos.y = eyeY + ray.y;
        vertices[i].m_pos.z = eyeZ + ray.z;
    } while (++i < kHeld4);
    {
        Unk_QuadSamplerDesc desc;
        sub_main_0014DBF0(&desc);
        if (data_006173F0.m_b4 != 0) {
            desc.m_mode = 6;
        } else {
            desc.m_mode = self_in->m_24 == 0 ? kHeld4 : 5;
        }
        sub_main_0014DA94(&desc);
    }
    sub_main_0012B2C4(data_006173F0.m_48, 0, sub_00164A34(self_in->m_buffer), 0x80, 0x100, 0x1908, 0.0f, 0.0f);
    if (self_in->m_24 == 0) {
        sub_main_0012B2C4(data_006173F0.m_48, 1, sub_00164A34(self_in->m_buffer), 0x80, 0x100, 0x1908, 0.0f, 0.0f);
        sub_main_0012B2C4(data_006173F0.m_48, 2, sub_00164A34(self_in->m_buffer), 0x80, 0x100, 0x1908, 0.0f, 0.0f);
        f32 sv = data_006173F0.m_b0 / data_006173F0.m_a8 * 2.0f;
        f32 su = data_006173F0.m_ac / data_006173F0.m_a4 * 2.0f;
        f32 v = self_in->m_scroll * sv;
        f32 u = self_in->m_scroll * su;
        sub_main_003A3188(0, 0.0f, v);
        sub_main_003A3188(1, -u, -v);
        sub_main_003A3188(2, u, -v);
    } else {
        sub_main_003A3188(0, 0.0f, 0.0f);
    }
    sub_main_0017C064(data_006173F0.m_48, 1);
    sub_main_0016DF6C(self_in->m_24 == 0 ? data_005A4CA4 : data_005A4CC4, 0x20, 1);
    sub_main_003A378C(vertices, kHeld4, 0);
}
