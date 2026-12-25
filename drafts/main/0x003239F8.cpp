//@flags: fpreg
//! 0x003239F8 sub_main_003239F8
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_main_003239F8.h"
#include "nw/lyt/TevCommandCache.h"

extern "C" void *sub_00145334(void *dst, const void *src, u32 size);
extern "C" u32 *sub_main_00324114(Unk_main_003239F8_Obj *self, u32 *out, const Unk_main_003239F8_Mat *mat);
extern "C" u32 *sub_main_003244F4(Unk_main_003239F8_Obj *self, u32 *out);
extern "C" u32 *sub_main_00324654(Unk_main_003239F8_Obj *self, u32 *out, const Unk_main_003239F8_Mat *mat);
extern "C" u32 *sub_main_0032476C(Unk_main_003239F8_Obj *self, u32 *out, const Unk_main_003239F8_Mat *mat);
extern "C" u32 *sub_main_00324924(Unk_main_003239F8_Obj *self, u32 *out, const Unk_main_003239F8_Mat *mat);
extern "C" u32 sub_main_004B2CAC(const u32 *color);
extern "C" const Unk_main_003239F8_Info *sub_main_004BE968(const Unk_main_003239F8_Mat *mat);
extern "C" const Unk_main_003239F8_Table data_005B9E94;
extern "C" const u32 data_005B9CF4[4];
extern "C" Unk_TevCommandCache data_0062C284;
extern "C" u32 data_0062C294;                          // data_0062C284.m_single[4]
extern "C" Unk_TexEnvCommand data_0062C29C[3];  // data_0062C284.m_stage

static __forceinline u32 *Flush(Unk_main_003239F8_Obj *self, u32 *out) {
    if (self->m_24) {
        out = sub_main_003244F4(self, out);
    }
    return out;
}

extern "C" u32 *sub_main_003239F8(Unk_main_003239F8_Obj *self, u32 *out, const Unk_main_003239F8_Mat *mat) {
    if (!(mat->m_4d & 2)) {
        bool wrote = false;
        if (mat->m_2c & 0x200) {
            out = Flush(self, out);
            self->m_6a1 = 0;
            *out++ = 1;
            *out++ = 0xF0111;
            wrote = true;
            {
                const Unk_main_003239F8_Info *info = sub_main_004BE968(mat);
                s32 val = 1;
                const Unk_main_003239F8_Info * info_in = info;
                *out++ = (((const Unk_main_003239F8_Table) data_005B9E94).m_v[info_in->m_0] << 4) | (((u8)(u32)(0.5f + info_in->m_4 * 255.0f)) << 8) | val;
            }
            *out++ = 0xF0104;
        } else if (!self->m_6a1) {
            out = Flush(self, out);
            self->m_6a1 = 1;
            *out++ = 1;
            *out++ = 0xF0111;
            *out++ = 0x61;
            wrote = true;
            *out++ = 0xF0104;
        }
        if (mat->m_2c & 0x400) {
            out = Flush(self, out);
            self->m_6a0 = 0;
            if (!wrote) {
                *out++ = 1;
                *out++ = 0xF0111;
            }
            out = sub_main_00324114(self, out, mat);
        } else if (!self->m_6a0) {
            out = Flush(self, out);
            self->m_6a0 = 1;
            if (!wrote) {
                *out++ = 1;
                *out++ = 0xF0111;
            }
            CopyBlockTo<u32, 4>(out, data_005B9CF4);
            out += 4;
        }
        if (mat->m_30 & 0x1C0) {
            out = Flush(self, out);
            out = sub_main_00324924(self, out, mat);
            self->m_6a2 = 5;
            return out;
        }
        switch (mat->m_30 & 3) {
        case 0:
            {
                u32 color = mat->m_14;
                if (self->m_6a2 != 0) {
                    out = Flush(self, out);
                    data_0062C284.m_single[4] = color;
                    CopyBlockTo<u32, 6>(out, data_0062C284.m_single);
                    out += 6;
                    self->m_6a2 = 0;
                } else if (sub_main_004B2CAC(&data_0062C294) != sub_main_004B2CAC(&color)) {
                    out = Flush(self, out);
                    data_0062C284.m_single[4] = color;
                    *out++ = color;
                    *out++ = 0xF00FB;
                }
                break;
            }
        case 1:
            {
                u32 color0 = mat->m_14;
                u32 color1 = mat->m_10;
                if (self->m_6a2 != 1) {
                    out = Flush(self, out);
                    data_0062C284.m_stage[0].param.color = color1;
                    data_0062C284.m_stage[1].param.color = color0;
                    sub_00145334(out, data_0062C29C, sizeof(data_0062C29C));
                    self->m_6a2 = 1;
                    out += 18;
                } else if (sub_main_004B2CAC(&data_0062C29C[0].param.color) != sub_main_004B2CAC(&color1) || sub_main_004B2CAC(&data_0062C29C[1].param.color) != sub_main_004B2CAC(&color0)) {
                    out = Flush(self, out);
                    data_0062C284.m_stage[0].param.color = color1;
                    data_0062C284.m_stage[1].param.color = color0;
                    *out++ = color1;
                    *out++ = 0xF00DB;
                    *out++ = data_0062C29C[1].param.color;
                    *out++ = 0xF00F3;
                }
                break;
            }
        case 2:
            out = Flush(self, out);
            out = sub_main_00324654(self, out, mat);
            self->m_6a2 = 2;
            break;
        case 3:
            out = Flush(self, out);
            out = sub_main_0032476C(self, out, mat);
            self->m_6a2 = 3;
            break;
        }
        return out;
    }
    if (self->m_6a2 != 0 && self->m_6a2 != 1) {
        out = Flush(self, out);
    }
    return out;
}
