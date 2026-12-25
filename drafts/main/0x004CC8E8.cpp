//! 0x004CC8E8 sub_main_004CC8E8
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_Srt004CC8E8.h"

extern "C" s32 sub_main_004CC84C(Unk_main_Owner004CC8E8 *self, s32 index);
extern "C" Unk_main_Rec004C4178 *sub_main_004C4178(Unk_main_Table004C4178 *table, s32 index);
extern "C" void sub_main_004C2C10(Unk_main_Rec004C4178 **rec);
extern "C" void sub_main_004C2D88(Unk_main_Rec004C4178 **rec, s32 arg1, s32 arg2, const Unk_main_Srt24 *srt, f32 frame);

extern "C" s32 sub_main_004CC8E8(Unk_main_Owner004CC8E8 *self, s32 arg1, s32 index, s32 *out, f32 frame) {
    Unk_main_Rec004C4178 *first;
    s32 arg1_c = arg1;
    u32 flags;
    f32 frame_l = frame;
    s32 * out_l = out;
    s32 index_l = index;
    s32 arg1_l = arg1_c;
    Unk_main_Owner004CC8E8 * self_l = self;
    s32 ret;
    if (sub_main_004CC84C(self_l, index_l) != 5) {
        out_l[0] = 0;
        out_l[1] = 0;
        out_l[2] = 0;
        out_l[3] = 0;
        out_l[4] = 0;
        out_l[5] = 0;
        out_l[6] = 0;
        out_l[7] = 0;
        out_l[8] = 0;
        ret = 0;
    } else {
        s32 arg3_1 = index_l;
        first = sub_main_004C4178(&self_l->m_20, arg3_1);
        sub_main_004C2C10(&first);
        Unk_main_Srt24 srt(Vec3Init(1.0f, 1.0f, 1.0f), Vec3Init(0.0f, 0.0f, 0.0f), Vec3Init(0.0f, 0.0f, 0.0f));
        Unk_main_Rec004C4178 *info = sub_main_004C4178(&self_l->m_20, index_l);
        for (s32 i = 0; i < 9; i++) {
            out_l[i] = 1;
        }
        flags = info->m_flags;
        if (flags & 0x10000) {
            out_l[0] = 0;
        }
        if (flags & 0x20000) {
            out_l[1] = 0;
        }
        if (flags & 0x40000) {
            out_l[2] = 0;
        }
        if (flags & 0x80000) {
            out_l[3] = 0;
        }
        if (flags & 0x100000) {
            out_l[4] = 0;
        }
        if (flags & 0x200000) {
            out_l[5] = 0;
        }
        if (flags & 0x800000) {
            out_l[6] = 0;
        }
        if (flags & 0x01000000) {
            out_l[7] = 0;
        }
        if (flags & 0x02000000) {
            out_l[8] = 0;
        }
        sub_main_004C2D88(&info, arg1_l, 0, &srt, frame_l);
        ret = 1;
    }
    return ret;
}
