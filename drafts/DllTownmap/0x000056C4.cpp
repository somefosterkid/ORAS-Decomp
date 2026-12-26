//@flags: fpreg
//! DllTownmap:0x000056C4 sub_DllTownmap_000056C4
#include "types.h"
#include "Vec3.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F340.h"

extern "C" const Unk_DllTownmap_view_00005394_Param data_DllTownmap_0000EB7C;
extern "C" u8 data_DllTownmap_0000D404[];
extern "C" const u32 data_DllTownmap_0000E638[][7];

extern "C" int sub_DllTownmap_00000198(void *a0, s32 a1);
extern "C" void *sub_DllTownmap_000001D8(u32 size, void *heap);
extern "C" void sub_DllTownmap_00000268(Unk_DllTownmap_view_00005394_Pos *out, void *lyt, s32 a2, u32 pane);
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
extern "C" void sub_DllTownmap_00000738(void *lyt, s32 a1, u32 pane, const Unk_DllTownmap_view_00005394_Pos *pos);

static inline void TwinHeld(void *p, s32 value)
{
    if (p != 0) {
        sub_DllTownmap_000005F0(p, value);
    }
}

extern "C" void sub_DllTownmap_000056C4(Unk_DllTownmap_vtable_0000F340 *self, s16 arg1, s16 arg2)
{
    if (self->m_98 != 0) {
        sub_DllTownmap_000002E8(sub_DllTownmap_000006D0(self->m_98));
        self->m_98 = 0;
    }
    Unk_DllTownmap_view_00005394_Param param;
    sub_DllTownmap_000002F0(&param, &data_DllTownmap_0000EB7C, sizeof(param));
    param.m_0 = self->m_b0->m_4;
    param.m_4 = sub_DllTownmap_000003F0(self, 0);
    param.m_44 = self->callBack();
    self->m_59a = arg1;
    self->m_59c = arg2;
    self->m_596 = 0xFFFF;
    self->m_598 = 0;
    const u32 n = self->m_590;
    for (u32 i = 0; i < n; i++) {
        if (self->m_spots[i].m_00 == arg1) {
            {
                u32 k = 0;
                if (k < n) {
                    for (;;) {
                        if (self->m_spots[i].m_04 == self->m_spots[k].m_04) {
                            if (self->m_596 == 0xFFFF) {
                                self->m_596 = k;
                            }
                            self->m_598++;
                        }
                        k++;
                        if (!(k < n)) break;
                    }
                }
            }
            break;
        }
    }
    param.m_10 = self->m_598;
    void *mem = sub_DllTownmap_00000640(6 * sizeof(Vec3), self->m_b0->m_4, 1);
    Vec3 *positions = mem ? static_cast<Vec3 *>(sub_DllTownmap_00000710(mem, data_DllTownmap_0000D404, sizeof(Vec3), 6)) : 0;
    {
        u32 i = 0;
        if (i < 6) {
            for (;;) {
                Vec3 pos;
                sub_DllTownmap_00000718(&pos, self->m_5c, 0, data_DllTownmap_0000E638[i][0]);
                positions[i] = pos;
                i++;
                if (!(i < 6)) break;
            }
        }
    }
    param.m_4C = self->m_90;
    param.m_50 = self->m_94;
    Unk_DllTownmap_view_00005394_Param *args = &param;
    void *obj = sub_DllTownmap_000001D8(0xE0, self->m_88->m_4);
    if (obj != 0) {
        { void * rc = sub_DllTownmap_00000720(obj, args, 0); obj = rc; }
    }
    self->m_98 = (Unk_main_sub_0035C558 *) obj;
    sub_DllTownmap_00000728(obj, -160.0f, 114.5f, 105.0f, -75.0f);
    s32 rest = self->m_598 < 3 ? 0 : self->m_598 - 3;
    if (rest != 0) {
        self->m_a0 = 1;
    } else {
        self->m_a0 = 0;
    }
    sub_DllTownmap_00000730(self->m_9c, rest);
    TwinHeld(self->m_94, 0);
    {
        u32 i = 0;
        if (i < 6) {
            for (;;) {
                Unk_DllTownmap_view_00005394_Pos pos;
                sub_DllTownmap_00000268(&pos, self->m_5c, 0, data_DllTownmap_0000E638[i][0]);
                pos.x = positions[i].x;
                sub_DllTownmap_00000738(self->m_5c, 0, data_DllTownmap_0000E638[i][0], &pos);
                i++;
                if (!(i < 6)) break;
            }
        }
    }
    sub_DllTownmap_00000678(positions);
    sub_DllTownmap_00000370(self->m_5c, 0, 0x138, 0);
    sub_DllTownmap_00000358(self->m_5c, 0, 0, 1, 1);
    sub_DllTownmap_00000198(self, 0);
    self->m_b5 = 1;
}
