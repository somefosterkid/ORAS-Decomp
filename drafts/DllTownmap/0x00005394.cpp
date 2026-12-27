//@flags: fpreg
//! DllTownmap:0x00005394 sub_DllTownmap_00005394
#include "types.h"
#include "Vec3.h"
#include "DllTownmap/Unk_DllTownmap_view_00005394.h"

extern "C" const Unk_DllTownmap_view_00005394_Param data_DllTownmap_0000EAC0;
extern "C" u8 data_DllTownmap_0000D404[];
extern "C" const u32 data_DllTownmap_0000E004[][7];
extern "C" const Unk_DllTownmap_view_00005394_Panes data_DllTownmap_0000E090[];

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

static __forceinline void Hide(void *p, s32 v) { if (p != 0) sub_DllTownmap_000005F0(p, v); }
extern "C" void sub_DllTownmap_00005394(Unk_DllTownmap_view_00005394 *self, u16 arg1, u16 arg2, s32 arg3, f32 arg4)
{
    if (self->m_98 != 0) {
        sub_DllTownmap_000002E8(sub_DllTownmap_000006D0(self->m_98));
        self->m_98 = 0;
    }
    Unk_DllTownmap_view_00005394_Param param;
    sub_DllTownmap_000002F0(&param, &data_DllTownmap_0000EAC0, sizeof(param));
    param.m_0 = self->m_A8->m_4;
    param.m_4 = sub_DllTownmap_000003F0(self, 1);
    u16 arg2_in = arg2;
    param.m_44 = &self->m_78;
    self->m_32CE = arg1;
    self->m_32D0 = arg2_in;
    self->m_32CA = 0xFFFF;
    self->m_32CC = 0;
    const u32 n = self->m_32B0;
    for (u32 i = 0; i < n; i++) {
        if (self->m_B0[i].m_4 == arg1) {
            const u32 count = self->m_32B0;
            {
                u32 k = 0;
                if (k < count) {
                    for (;;) {
                        if (self->m_B0[i].m_6 == self->m_B0[k].m_6) {
                            if (self->m_32CA == 0xFFFF) {
                                self->m_32CA = k;
                            }
                            self->m_32CC++;
                        }
                        k++;
                        if (!(k < count)) {
                            break;
                        }
                    }
                }
            }
            break;
        }
    }
    if (arg3 != -1) {
        param.m_18 = arg3;
        param.m_1C = arg4;
    }
    param.m_10 = self->m_32CC;
    void *mem = sub_DllTownmap_00000640(5 * sizeof(Vec3), self->m_A8->m_4, 1);
    {
        Vec3 *positions = mem ? static_cast<Vec3 *>(sub_DllTownmap_00000710(mem, data_DllTownmap_0000D404, sizeof(Vec3), 5)) : 0;
        for (u32 i = 0; i < 5; i++) {
            Vec3 pos;
            Vec3 * positions_in = positions;
            sub_DllTownmap_00000718(&pos, self->m_5C, 1, data_DllTownmap_0000E004[i][0]);
            positions_in[i] = pos;
            {
                s32 j = 0;
                if (j < 6) {
                    for (;;) {
                        sub_DllTownmap_00000278(self->m_5C, 1, data_DllTownmap_0000E090[i].m_10[j][0], 0);
                        sub_DllTownmap_00000278(self->m_5C, 1, data_DllTownmap_0000E090[i].m_10[j][1], 0);
                        j++;
                        if (!(j < 6)) {
                            break;
                        }
                    }
                }
            }
        }
        param.m_4C = self->m_90;
        param.m_50 = self->m_94;
        void *obj = sub_DllTownmap_000001D8(0xE0, self->m_88->m_4);
        if (obj != 0) {
            {
                void * rc = sub_DllTownmap_00000720(obj, &param, 0);
                obj = rc;
            }
        }
        self->m_98 = obj;
        sub_DllTownmap_00000728(obj, -160.0f, 130.0f, 105.0f, -75.0f);
        s32 rest = self->m_32CC < 3 ? 0 : self->m_32CC - 3;
        if (rest != 0) {
            self->m_A0 = 1;
        } else {
            self->m_A0 = 0;
        }
        sub_DllTownmap_00000730(self->m_9C, rest);
        Hide(self->m_94, 0);
        {
            u32 i = 0;
            if (i < 5) {
                for (;;) {
                    Unk_DllTownmap_view_00005394_Pos pos;
                    sub_DllTownmap_00000268(&pos, self->m_5C, 1, data_DllTownmap_0000E004[i][0]);
                    pos.x = positions[i].x;
                    sub_DllTownmap_00000738(self->m_5C, 1, data_DllTownmap_0000E004[i][0], &pos);
                    i++;
                    if (!(i < 5)) {
                        break;
                    }
                }
            }
        }
        sub_DllTownmap_00000678(positions);
    }
    sub_DllTownmap_00000370(self->m_5C, 1, 0x166, 0);
    sub_DllTownmap_00000358(self->m_5C, 1, 0, 1, 1);
    sub_DllTownmap_00000198(self, 0);
    self->m_AE = 1;
}
