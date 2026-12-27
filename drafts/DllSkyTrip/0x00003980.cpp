//@flags: fpreg
//! DllSkyTrip:0x00003980 sub_DllSkyTrip_00003980
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_00003980.h"

extern "C" void sub_DllSkyTrip_00000188(s32 a, s8 b, s32 c);
extern "C" void *sub_DllSkyTrip_00000190(u32 size, void *heap);
extern "C" Unk_DllSkyTrip_00003980_Part10 *sub_DllSkyTrip_00000198(void *mem);
extern "C" Unk_DllSkyTrip_00003980_Model *sub_DllSkyTrip_000001A0(void *mem);
extern "C" Unk_DllSkyTrip_00003980_Part90 *sub_DllSkyTrip_000001B8(void *mem, void *heap);
extern "C" void sub_DllSkyTrip_000001C0(Unk_DllSkyTrip_00003980_Part90 *p, Unk_DllSkyTrip_00003980_Arg arg,
                                        Unk_DllSkyTrip_00003980_Res *res, s32 a);
extern "C" Unk_DllSkyTrip_00003980_Part1c *sub_DllSkyTrip_000001D0(void *mem);
extern "C" Unk_DllSkyTrip_00003980_Mtx *sub_DllSkyTrip_00000240(u32 size, void *heap);
extern "C" Unk_DllSkyTrip_00003980_Sys *sub_DllSkyTrip_00000260(void);
extern "C" s8 sub_DllSkyTrip_00000308(void *p);
extern u8 data_DllSkyTrip_0000D004[];
extern const char *data_DllSkyTrip_000114C4[];

extern "C" void sub_DllSkyTrip_00003980(Unk_DllSkyTrip_00003980_Self *self, void *heap,
                                        Unk_DllSkyTrip_00003980_Arg arg, Unk_DllSkyTrip_00003980_Data *data)
{
    Unk_DllSkyTrip_00003980_Rec rec;
    s32 index;
    void * h3;
    rec.m_0 = 1;
    rec.m_4 = 0;
    rec.m_8 = 4;
    rec.m_c = 0;
    self->m_15c = arg.m_4;
    Unk_DllSkyTrip_00003980_Self * self_in = self;
    for (u32 i = 0; i < 2; i++) {
        for (u32 j = 0; j < 15; j++) {
            if (self_in->m_bc[i][j] != 0) {
                sub_DllSkyTrip_00000188(0, 0, 0);
                return;
            }
            if (data->m_8[i][j]->m_44 & 4) {
                void *mem = sub_DllSkyTrip_00000190(sizeof(Unk_DllSkyTrip_00003980_Part10), heap);
                if (mem != 0) {
                    mem = sub_DllSkyTrip_00000198(mem);
                }
                self_in->m_bc[i][j] = static_cast<Unk_DllSkyTrip_00003980_Part10 *>(mem);
                self_in->m_bc[i][j]->v03(arg, data->m_8[i][j], 0);
            }
        }
        Unk_DllSkyTrip_00003980_Res * * h4 = data->m_0;
        if (self_in->m_b4[i] != 0) {
            sub_DllSkyTrip_00000188(0, 0, 0);
            return;
        }
        if (h4[i] != 0) {
            void * h5 = arg.m_4;
            Unk_DllSkyTrip_00003980_Res * * h6 = data->m_0;
            void *mem = sub_DllSkyTrip_00000190(sizeof(Unk_DllSkyTrip_00003980_Model), heap);
            if (mem != 0) {
                mem = sub_DllSkyTrip_000001A0(mem);
            }
            self_in->m_b4[i] = static_cast<Unk_DllSkyTrip_00003980_Model *>(mem);
            self_in->m_b4[i]->v65(arg, h6[i], 0, &rec);
            self_in->m_b4[i]->v66(h5, self_in->m_bc[i][0], 0, 0, -1, 0);
        } else {
            sub_DllSkyTrip_00000188(0, 0, 0);
        }
    }
    self->m_8 = 0;
    for (u32 i = 0; i < 2; i++) {
        Unk_DllSkyTrip_00003980_Model * h9 = self->m_b4[i];
        if (h9 == 0) {
            s32 h2 = 0;
            s32 h0 = 0;
            sub_DllSkyTrip_00000188((s8)h2, h0, 0);
            break;
        }
        {
            s32 *g_8 = &self->m_8;
            s32 * g_8_in = g_8;
            h9->v16((*g_8_in));
            {
                s32 *g_8 = &self->m_8;
                h9->v18((*g_8));
            }
        }
    }
    for (u32 i = 0; i < 2; i++) {
        self->m_134[i] = sub_DllSkyTrip_00000240(self->m_b4[i]->v22() * sizeof(Unk_DllSkyTrip_00003980_Mtx), heap);
    }
    rec.m_0 = 2;
    for (u32 i = 0; i < 2; i++) {
        if (data->m_80[i] == 0 || self->m_13c[i] != 0) {
            sub_DllSkyTrip_00000188(0, 0, 0);
        } else {
            void *mem = sub_DllSkyTrip_00000190(sizeof(Unk_DllSkyTrip_00003980_Model), heap);
            if (mem != 0) {
                {
                    void * rc = sub_DllSkyTrip_000001A0(mem);
                    mem = rc;
                }
            }
            self->m_13c[i] = static_cast<Unk_DllSkyTrip_00003980_Model *>(mem);
            self->m_13c[i]->v65(arg, data->m_80[i], 0, &rec);
        }
    }
    for (u32 i = 0; i < 4; i++) {
        Unk_DllSkyTrip_00003980_Res * h8 = data->m_88[i];
        if (h8 == 0 || self->m_144[i] != 0) {
            sub_DllSkyTrip_00000188(0, 0, 0);
        } else {
            switch (data_DllSkyTrip_0000D004[i]) {
            case 0:
                h3 = heap;
                {
                    void *mem = sub_DllSkyTrip_00000190(sizeof(Unk_DllSkyTrip_00003980_Part10), h3);
                    if (mem != 0) {
                        {
                            void * rc = sub_DllSkyTrip_00000198(mem);
                            mem = rc;
                        }
                    }
                    Unk_DllSkyTrip_00003980_Part10 * h7 = static_cast<Unk_DllSkyTrip_00003980_Part10 *>(mem);
                    self->m_144[i] = h7;
                    break;
                }
            case 1:
                {
                    void *mem = sub_DllSkyTrip_00000190(sizeof(Unk_DllSkyTrip_00003980_Part1c), heap);
                    if (mem != 0) {
                        {
                            void * rc = sub_DllSkyTrip_000001D0(mem);
                            mem = rc;
                        }
                    }
                    self->m_144[i] = static_cast<Unk_DllSkyTrip_00003980_Part1c *>(mem);
                    break;
                }
            }
            self->m_144[i]->v03(arg, data->m_88[i], 0);
        }
    }
    if (data->m_98 == 0 || self->m_154 != 0) {
        sub_DllSkyTrip_00000188(0, 0, 0);
    } else {
        void *mem = sub_DllSkyTrip_00000190(sizeof(Unk_DllSkyTrip_00003980_Part90), heap);
        if (mem != 0) {
            {
                void * rc = sub_DllSkyTrip_000001B8(mem, heap);
                mem = rc;
            }
        }
        self->m_154 = static_cast<Unk_DllSkyTrip_00003980_Part90 *>(mem);
        Unk_DllSkyTrip_00003980_Part90 * h1 = self->m_154;
        sub_DllSkyTrip_000001C0(h1, arg, data->m_98, 0);
    }
    {
        s8 flags[5] = { 0, 1, 0, 0, 0 };
        s32 h10 = 0;
        flags[0] = sub_DllSkyTrip_00000308(sub_DllSkyTrip_00000260()->m_1c->m_0->m_129a0);
        Unk_DllSkyTrip_00003980_Model *model = self->m_b4[h10];
        for (u32 i = 0; i < 5; i++) {
            index = model->v42(data_DllSkyTrip_000114C4[i]);
            model->v45(index, flags[i]);
        }
    }
}
