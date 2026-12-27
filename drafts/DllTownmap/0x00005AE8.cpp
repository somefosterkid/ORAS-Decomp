//@flags: fpreg
//! DllTownmap:0x00005AE8 sub_DllTownmap_00005AE8
#include "types.h"
#include "Vec3.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F52C.h"

extern "C" const Unk_DllTownmap_view_00005394_Param data_DllTownmap_0000EB28;
extern "C" u8 data_DllTownmap_0000D404[];
extern "C" const u32 data_DllTownmap_0000E518[][7];

extern "C" int sub_DllTownmap_00000198(void *a0, s32 a1);
extern "C" void *sub_DllTownmap_000001D8(u32 size, void *heap);
extern "C" void sub_DllTownmap_00000268(Vec3 *out, void *lyt, s32 a2, u32 pane);
extern "C" int sub_DllTownmap_00000278(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllTownmap_000002E8(void *p);
extern "C" s32 sub_DllTownmap_000002F0(void *dst, const void *src, u32 size);
extern "C" int sub_DllTownmap_00000358(void *a0, s32 a1, u32 a2, u32 a3, u32 a4);
extern "C" s32 sub_DllTownmap_00000370(void *, int, int, int);
extern "C" void *sub_DllTownmap_000003F0(void *a0, s32 a1);
extern "C" void sub_DllTownmap_000005F0(void *p, s32 a1);
extern "C" void *sub_DllTownmap_00000640(u32 size, void *heap, s32 a2);
extern "C" void sub_DllTownmap_00000678(void *p);
extern "C" void *sub_DllTownmap_000006D0(void *p);
extern "C" void *sub_DllTownmap_00000710(void *mem, void *ctor, u32 size, u32 count);
extern "C" void sub_DllTownmap_00000718(Vec3 *out, void *lyt, s32 a2, u32 pane);
extern "C" void *sub_DllTownmap_00000720(void *mem, Unk_DllTownmap_view_00005394_Param *param, s32 a2);
extern "C" void sub_DllTownmap_00000728(void *obj, f32 a, f32 b, f32 c, f32 d);
extern "C" void sub_DllTownmap_00000730(void *p, s32 a1);
extern "C" void sub_DllTownmap_00000738(void *lyt, s32 a1, u32 pane, const Vec3 *pos);

static inline void TwinHeld(void *p, s32 value)
{
    if (p != 0) {
        sub_DllTownmap_000005F0(p, value);
    }
}

static inline void SetEdges(void *obj, f32 left, f32 top, f32 right, f32 bottom)
{
    sub_DllTownmap_00000728(obj, left, top, right, bottom);
}
static inline void SetArea(void *obj, const f32 &left, const f32 &top, const f32 &right, const f32 &bottom)
{
    SetEdges(obj, left, top, right, bottom);
}
extern "C" void sub_DllTownmap_00005AE8(Unk_DllTownmap_vtable_0000F52C *self, s16 arg1, s16 arg2)
{
    if (self->m_98 != 0) {
        sub_DllTownmap_000002E8(sub_DllTownmap_000006D0(self->m_98));
        self->m_98 = 0;
    }
    Unk_DllTownmap_view_00005394_Param param;
    sub_DllTownmap_000002F0(&param, &data_DllTownmap_0000EB28, sizeof(param));
    param.m_0 = self->m_a8->m_4;
    param.m_4 = sub_DllTownmap_000003F0(self, 0);
    param.m_44 = self->callBack();
    self->m_6fa = arg1;
    self->m_6fc = arg2;
    self->m_6f6 = 0xFFFF;
    self->m_6f8 = 0;
    const u32 n = self->m_6f0;
    for (u32 i = 0; i < n; i++) {
        if (self->m_rows[i].m_0 == arg1) {
            u32 k = 0;
            if (k < n) {
                for (;;) {
                if (self->m_rows[i].m_4 == self->m_rows[k].m_4) {
                    if (self->m_6f6 == 0xFFFF) {
                        self->m_6f6 = k;
                    }
                    self->m_6f8++;
                }
                    k++;
                    if (!(k < n)) break;
                }
            }
            break;
        }
    }
    param.m_10 = self->m_6f8;
    void *mem = sub_DllTownmap_00000640(8 * sizeof(Vec3), self->m_a8->m_4, 1);
    Vec3 *positions = mem ? static_cast<Vec3 *>(sub_DllTownmap_00000710(mem, data_DllTownmap_0000D404, sizeof(Vec3), 8)) : 0;
    for (u32 i = 0; i < 8; i++) {
        Vec3 pos;
        sub_DllTownmap_00000718(&pos, self->m_5c, 0, data_DllTownmap_0000E518[i][0]);
        positions[i] = pos;
    }
    param.m_4C = self->m_90;
    param.m_50 = self->m_94;
    Unk_DllTownmap_view_00005394_Param *args = &param;
    void *obj = sub_DllTownmap_000001D8(0xE0, self->m_88->m_4);
    if (obj != 0) {
        obj = sub_DllTownmap_00000720(obj, args, 0);
    }
    self->m_98 = (Unk_main_sub_0035C558 *) obj;
    SetArea(obj, -160.0f, 130.0f, 120.0f, -75.0f);
    s32 h2 = self->m_6f8 < 5;
    s32 rest = h2 ? 0 : self->m_6f8 - 5;
    if (rest != 0) {
        self->m_a0 = 1;
    } else {
        self->m_a0 = 0;
    }
    sub_DllTownmap_00000730(self->m_9c, rest);
    Unk_DllTownmap_vtable_0000F52C * h3 = self;
    TwinHeld(h3->m_94, 0);
    for (u32 i = 0; i < 8; i++) {
        Vec3 pos;
        sub_DllTownmap_00000268(&pos, self->m_5c, 0, data_DllTownmap_0000E518[i][0]);
        pos.x = positions[i].x;
        sub_DllTownmap_00000738(self->m_5c, 0, data_DllTownmap_0000E518[i][0], &pos);
    }
    sub_DllTownmap_00000678(positions);
    sub_DllTownmap_00000370(self->m_5c, 0, 0x88, 0);
    sub_DllTownmap_00000358(self->m_5c, 0, 0, 1, 1);
    sub_DllTownmap_00000198(self, 0);
    self->m_ad = 1;
}
