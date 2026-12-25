//@flags: fpreg
//! 0x00332AE4 sub_main_00332AE4
#include "types.h"
#include "main/Unk_00332AE4.h"
extern "C" s32 sub_main_004B2AA4(const void *);

extern "C" u32 sub_main_0015EC24(u32 num, u32 den);
extern "C" Unk_00332AE4_Globals data_0062B35C;

extern "C" s32 sub_main_00332AE4(Unk_00332AE4_Player *p, Unk_00332AE4_Out *out, void **src, s32 arg3, u32 offset) {
  Unk_00332AE4_Player * p_l = p;
  Unk_00332AE4_Out * out_l = out;
    u32 samples = (p_l->m_3c == p_l->m_40) ? p_l->m_18->m_28 : p_l->m_18->m_1c;
    u32 sampleOffset = 0;
    u32 loopCount = 0;
    if (p_l->m_3c > p_l->m_40 && p_l->m_18->m_08 != 0) {
        p_l->m_3c = p_l->m_44;
        p_l->m_14->Seek(p_l->m_4c, 0);
        if (p_l->m_44 != 0) {
            void *buffers[8];
            for (u32 i = 0; i < p_l->m_20; i++) {
                buffers[i] = src[i];
            }
            if (!data_0062B35C.m_04->Load(p_l->m_14, p_l->m_20, buffers)) {
                return 0;
            }
        }
        p_l->m_5c = p_l->m_18->m_0c;
        p_l->m_54 = 1;
    }
    if (offset != 0) {
        while (p_l->m_5c + offset >= p_l->m_64) {
            offset -= p_l->m_64 - p_l->m_5c;
            u32 region;
            Unk_00332AE4_Player * p_c = p_l;
            {
                Unk_00332AE4_Out * out_c = out_l;
                if (p_c->m_18->m_08 != 0) {
                    p_c->m_60 = p_c->m_18->m_0c;
                    p_c->m_64 = p_c->m_18->m_18;
                    p_c->m_5c = p_c->m_60;
                } else {
                    bool (*callback)(u32 *region, void *arg) = p_c->m_c2c;
                    if (callback != 0 && (region = p_c->m_58, callback(&region, p_c->m_c30))) {
                        p_c->m_58 = region;
                        p_c->m_64 = sub_main_004B2AA4(p_c->m_18);
                        p_c->m_60 = 0;
                        p_c->m_5c = 0;
                    } else {
                        p_c->m_5c = p_c->m_64;
                        p_c->m_55 = 1;
                        {
                            u32 *g_20 = &out_c->m_20;
                            (*g_20) = 0;
                            return 1;
                        }
                    }
                }
            }
            loopCount++;
        }
        offset += p_l->m_5c;
        p_l->m_5c = offset;
        Unk_00332AE4_Info *info = p_l->m_18;
        p_l->m_3c = sub_main_0015EC24(offset, info->m_1c);
        sampleOffset = offset - p_l->m_3c * info->m_1c;
        p_l->m_14->Seek(0, 0);
        for (u32 i = 0; i < p_l->m_3c; i++) {
            if (p_l->m_44 != 0 && p_l->m_44 - 1 == i) {
                p_l->m_4c = p_l->m_14->Tell();
            }
            data_0062B35C.m_04->Skip(p_l->m_14);
        }
    } else if (p_l->m_54 != 0) {
        sampleOffset = p_l->m_50;
    }
    if (p_l->m_44 != 0 && p_l->m_3c == p_l->m_44 - 1) {
        p_l->m_4c = p_l->m_14->Tell();
    }
    u32 position = p_l->m_5c;
    if (p_l->m_14->Tell() >= p_l->m_14->GetSize()) {
        samples = 0;
    } else if (samples != 0) {
        void *buffers[8];
        for (u32 i = 0; i < p_l->m_20; i++) {
            buffers[i] = src[i];
        }
        if (!data_0062B35C.m_04->Load(p_l->m_14, p_l->m_20, buffers)) {
            return 0;
        }
        u32 filePos = p_l->m_14->Tell();
        if (p_l->m_14->GetSize() <= filePos) {
            p_l->m_40 = p_l->m_3c;
        }
    }
    p_l->m_54 = 0;
    p_l->m_3c++;
    p_l->m_5c += samples;
    if (p_l->m_3c > p_l->m_40 && p_l->m_18->m_08 == 0) {
        p_l->m_55 = 1;
    }
    if (p_l->m_20 != 0) {
        u32 i = p_l->m_20 & 1;
        if (i == 1) {
            out_l->m_24[0] = 0;
        }
        for (; i < p_l->m_20; i += 2) {
            out_l->m_24[i] = 0;
            out_l->m_24[i + 1] = 0;
        }
    }
    out_l->m_18 = arg3;
    out_l->m_20 = samples;
    out_l->m_1c = position;
    out_l->m_48 = loopCount;
    out_l->m_44 = sampleOffset;
    out_l->m_4c = p_l->m_55;
    return 1;
}
