//! 0x00331324 sub_main_00331324
//@flags: fpregO2
#include "types.h"
#include "main/Unk_SoundDataReader.h"

extern u16 data_00695EFC[];
extern u16 data_00695F00[];
extern "C" s32 sub_main_00331324(Unk_SoundDataReader *reader, u16 *arg1, u16 *arg2, s32 arg3, s32 arg4) {
    s32 base = reader->m_c;
    s32 step = arg4 * 4;
    s32 off = step * arg3 + base;
    s32 pos = off + 8;
    reader->m_stream->vf16(pos, 0);
    if (reader->m_stream->vf9(data_00695F00, 0x20) != 0x20) {
        return 0;
    }
    if (arg4 > 0) {
        u16 *p = data_00695EFC;
        s32 n;
        arg1 -= 1;
        arg2 -= 1;
        if (arg4 & 1) {
            *++arg1 = p[2];
            *++arg2 = p[3];
            p += 2;
        }
        n = arg4 >> 1;
        if (n != 0) {
            do {
                u16 t;
                n -= 1;
                arg1[1] = p[2];
                arg2[1] = p[3];
                arg1 += 2;
                *arg1 = p[4];
                t = p[5];
                p += 4;
                arg2 += 2;
                *arg2 = t;
            } while (n != 0);
        }
    }
    return 1;
}
