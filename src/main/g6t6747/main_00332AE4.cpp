//@flags: fpreg
//! 0x00332AE4 sub_main_00332AE4
#include "types.h"
#include "main/Unk_00332AE4.h"
#include "main/sub_main_004B2AA4.h"
extern "C" s32 sub_main_00332AE4(Unk_00332AE4_Player *p, Unk_00332AE4_Out *out, void **src, s32 value, u32 offset) {
  Unk_00332AE4_Player * player = p;  // needed for the match
  Unk_00332AE4_Out * out2 = out;  // needed for the match
    u32 samples = (player->m_3c == player->m_40) ? player->m_18->m_28 : player->m_18->m_1c;
    u32 sampleOffset = 0;
    u32 loopCount = 0;
    if (player->m_3c > player->m_40 && player->m_18->m_08 != 0) {
        player->m_3c = player->m_44;
        player->m_14->Seek(player->m_4c, 0);
        if (player->m_44 != 0) {
            void *buffers[8];
            for (u32 i = 0; i < player->m_20; i++) {
                buffers[i] = src[i];
            }
            if (!data_0062B35C.m_04->Load(player->m_14, player->m_20, buffers)) {
                return 0;
            }
        }
        player->m_5c = player->m_18->m_0c;
        player->m_54 = 1;
    }
    if (offset != 0) {
        while (player->m_5c + offset >= player->m_64) {
            offset -= player->m_64 - player->m_5c;
            u32 region;
            Unk_00332AE4_Player * player2 = player;  // needed for the match
            {  // needed for the match
                Unk_00332AE4_Out * out3 = out2;  // needed for the match
                if (player2->m_18->m_08 != 0) {
                    player2->m_60 = player2->m_18->m_0c;
                    player2->m_64 = player2->m_18->m_18;
                    player2->m_5c = player2->m_60;
                } else {
                    bool (*callback)(u32 *region, void *arg) = player2->m_c2c;
                    if (callback != 0 && (region = player2->m_58, callback(&region, player2->m_c30))) {
                        player2->m_58 = region;
                        player2->m_64 = sub_main_004B2AA4(player2->m_18);
                        player2->m_60 = 0;
                        player2->m_5c = 0;
                    } else {
                        player2->m_5c = player2->m_64;
                        player2->m_55 = 1;
                        {  // needed for the match
                            u32 *ptr = &out3->m_20;  // needed for the match
                            (*ptr) = 0;
                            return 1;
                        }
                    }
                }
            }
            loopCount++;
        }
        offset += player->m_5c;
        player->m_5c = offset;
        Unk_00332AE4_Info *info = player->m_18;
        player->m_3c = offset / info->m_1c;
        sampleOffset = offset - player->m_3c * info->m_1c;
        player->m_14->Seek(0, 0);
        for (u32 i = 0; i < player->m_3c; i++) {
            if (player->m_44 != 0 && player->m_44 - 1 == i) {
                player->m_4c = player->m_14->Tell();
            }
            data_0062B35C.m_04->Skip(player->m_14);
        }
    } else if (player->m_54 != 0) {
        sampleOffset = player->m_50;
    }
    if (player->m_44 != 0 && player->m_3c == player->m_44 - 1) {
        player->m_4c = player->m_14->Tell();
    }
    u32 position = player->m_5c;
    if (player->m_14->Tell() >= player->m_14->GetSize()) {
        samples = 0;
    } else if (samples != 0) {
        void *buffers[8];
        for (u32 i = 0; i < player->m_20; i++) {
            buffers[i] = src[i];
        }
        if (!data_0062B35C.m_04->Load(player->m_14, player->m_20, buffers)) {
            return 0;
        }
        u32 filePos = player->m_14->Tell();
        if (player->m_14->GetSize() <= filePos) {
            player->m_40 = player->m_3c;
        }
    }
    player->m_54 = 0;
    player->m_3c++;
    player->m_5c += samples;
    if (player->m_3c > player->m_40 && player->m_18->m_08 == 0) {
        player->m_55 = 1;
    }
    if (player->m_20 != 0) {
        u32 i = player->m_20 & 1;
        if (i == 1) {
            out2->m_24[0] = 0;
        }
        for (; i < player->m_20; i += 2) {
            out2->m_24[i] = 0;
            out2->m_24[i + 1] = 0;
        }
    }
    out2->m_18 = value;
    out2->m_20 = samples;
    out2->m_1c = position;
    out2->m_48 = loopCount;
    out2->m_44 = sampleOffset;
    out2->m_4c = player->m_55;
    return 1;
}
