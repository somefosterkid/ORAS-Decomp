//! 0x00331324 sub_main_00331324
//@flags: fpregO2
#include "types.h"
#include "main/Unk_SoundDataReader.h"

extern u16 data_00695EFC[];
extern u16 data_00695F00[];
extern "C" s32 sub_main_00331324(Unk_SoundDataReader *reader, u16 *ptr, u16 *ptr2, s32 value, s32 value2) {
    s32 base = reader->m_c;
    s32 step = value2 * 4;
    s32 off = step * value + base;
    s32 pos = off + 8;
    reader->m_stream->vf16(pos, 0);
    if (reader->m_stream->vf9(data_00695F00, 0x20) != 0x20) {
        return 0;
    }
    if (value2 > 0) {
        u16 *p = data_00695EFC;
        s32 n;
        ptr -= 1;
        ptr2 -= 1;
        if (value2 & 1) {
            *++ptr = p[2];
            *++ptr2 = p[3];
            p += 2;
        }
        n = value2 >> 1;
        if (n != 0) {
            do {
                u16 t;
                n -= 1;
                ptr[1] = p[2];
                ptr2[1] = p[3];
                ptr += 2;
                *ptr = p[4];
                t = p[5];
                p += 4;
                ptr2 += 2;
                *ptr2 = t;
            } while (n != 0);
        }
    }
    return 1;
}
