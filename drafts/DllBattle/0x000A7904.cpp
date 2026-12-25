//@flags: fpreg
//! DllBattle:0x000A7904 sub_DllBattle_000A7904
#include "types.h"
#include "DllBattle/Unk_DllBattle_000A7904.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_0005169C(Unk_DllBattle_000A7904_Reader *reader);
extern "C" void sub_DllBattle_000516FC(u32 kind, u32 value, u32 a, u32 b, u32 c, u32 *out, u32 start);
extern "C" void sub_DllBattle_000517D0(u8 value, u32 a, u32 b, u32 *out, u32 start);
extern "C" u32 sub_DllBattle_00052744(Unk_DllBattle_000A7904_Reader *reader);

static __forceinline u32 ReadU8(Unk_DllBattle_000A7904_Reader *reader)
{
    if (reader->m_pos >= reader->m_size) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return reader->m_data[reader->m_pos++];
}

static __forceinline u32 ReadU32(Unk_DllBattle_000A7904_Reader *reader)
{
    if (reader->m_pos >= reader->m_size - 3) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_000A7904_Reader * reader_in = reader;
    Unk_DllBattle_000A7904_Reader * reader_in_2 = reader;
    u32 value = (reader_in->m_data[reader_in->m_pos] << 24) | (reader_in->m_data[reader_in->m_pos + 1] << 16) | (reader_in->m_data[reader_in->m_pos + 2] << 8) | reader_in->m_data[reader_in->m_pos + 3];
    reader_in_2->m_pos += 4;
    return value;
}

extern "C" void sub_DllBattle_000A7904(Unk_DllBattle_000A7904_Reader *reader, s32 type, u32 *out)
{
    s32 val;
    switch (type) {
    default:
        sub_DllBattle_000003A8(0, 0, 0);
        break;
    case 1:
        out[0] = ReadU8(reader);
        break;
    case 0x30:
        break;
    case 0x11:
        out[0] = sub_DllBattle_00052744(reader);
        break;
    case 0x21:
        out[0] = ReadU32(reader);
        break;
    case 2:
        out[0] = ReadU8(reader);
        out[1] = ReadU8(reader);
        break;
    case 0x12:
        out[0] = ReadU8(reader);
        out[1] = sub_DllBattle_00052744(reader);
        break;
    case 0x22:
        out[0] = ReadU8(reader);
        out[1] = ReadU32(reader);
        break;
    case 0x32:
        const s32 &k = 5;
        const s32 &k_2 = 4;
        const s32 &k_3 = 0;
        sub_DllBattle_000517D0(ReadU8(reader), k, 4, out, k_3);
        break;
    case 0x42:
        sub_DllBattle_000517D0(ReadU8(reader), 5, 3, out, 0);
        break;
    case 3:
        sub_DllBattle_000517D0(ReadU8(reader), 5, 3, out, 0);
        out[2] = ReadU8(reader);
        break;
    case 0x13:
        sub_DllBattle_000517D0(ReadU8(reader), 5, 3, out, 0);
        out[2] = sub_DllBattle_00052744(reader);
        break;
    case 0x23:
        const s32 &k_4 = 5;
        sub_DllBattle_000516FC(2, sub_DllBattle_00052744(reader), 5, 5, k_4, out, 0);
        break;
    case 0x33:
        sub_DllBattle_000516FC(3, sub_DllBattle_0005169C(reader), 5, 5, 0xe, out, 0);
        break;
    case 0x43:
        out[0] = ReadU8(reader);
        out[1] = ReadU8(reader);
        out[2] = sub_DllBattle_00052744(reader);
        break;
    case 0x53:
        out[0] = ReadU8(reader);
        out[1] = ReadU8(reader);
        out[2] = ReadU32(reader);
        break;
    case 0x14:
        sub_DllBattle_000517D0(ReadU8(reader), 5, 3, out, 0);
        sub_DllBattle_000517D0(ReadU8(reader), 5, 3, out, 2);
        break;
    case 4:
        sub_DllBattle_000517D0(ReadU8(reader), 5, 3, out, 0);
        out[2] = ReadU8(reader);
        out[3] = sub_DllBattle_00052744(reader);
        break;
    case 0x24:
        sub_DllBattle_000516FC(3, sub_DllBattle_0005169C(reader), 5, 5, 0xe, out, 0);
        out[3] = ReadU8(reader);
        break;
    case 0x34:
        sub_DllBattle_000516FC(3, sub_DllBattle_0005169C(reader), 5, 5, 0xe, out, 0);
        out[3] = sub_DllBattle_00052744(reader);
        break;
    case 0x44:
        sub_DllBattle_000516FC(2, sub_DllBattle_00052744(reader), 5, 5, 6, out, 0);
        out[3] = sub_DllBattle_00052744(reader);
        break;
    case 0x54:
        out[0] = ReadU8(reader);
        out[1] = ReadU8(reader);
        out[2] = sub_DllBattle_00052744(reader);
        out[3] = sub_DllBattle_00052744(reader);
        break;
    case 5:
        sub_DllBattle_000516FC(2, sub_DllBattle_00052744(reader), 5, 5, 5, out, 0);
        out[3] = sub_DllBattle_00052744(reader);
        out[4] = sub_DllBattle_00052744(reader);
        break;
    case 0x15:
        {
            u32 first = sub_DllBattle_00052744(reader);
            u32 second = sub_DllBattle_00052744(reader);
            sub_DllBattle_000517D0(first, 5, 3, out, 0);
            sub_DllBattle_000517D0(second, 7, 1, out, 2);
            out[4] = sub_DllBattle_00052744(reader);
            break;
        }
    case 0x25:
        {
            u32 value = ReadU8(reader);
            out[0] = (value >> 5) & 7;
            out[1] = (value >> 2) & 7;
            out[2] = (value >> 1) & 1;
            u32 * out_in = out;
            Unk_DllBattle_000A7904_Reader * reader_in_2 = reader;
            out_in[3] = value & 1;
            out_in[4] = sub_DllBattle_00052744(reader_in_2);
            break;
        }
    case 0x35:
        sub_DllBattle_000516FC(3, sub_DllBattle_0005169C(reader), 5, 5, 0xe, out, 0);
        sub_DllBattle_000517D0(ReadU8(reader), 3, 1, out, 2);
        break;
    case 6:
        {
            u32 first = sub_DllBattle_00052744(reader);
            u32 second = sub_DllBattle_00052744(reader);
            sub_DllBattle_000516FC(2, first, 5, 5, 5, out, 0);
            sub_DllBattle_000516FC(2, second, 5, 5, 5, out, 3);
            break;
        }
    case 0x16:
        {
            u32 value = ReadU8(reader);
            val = 7;
            out[0] = (value >> 5) & val;
            out[1] = (value >> 3) & 3;
            out[2] = (value >> 2) & 1;
            out[3] = (value >> 1) & 1;
            out[4] = value & 1;
            out[5] = sub_DllBattle_00052744(reader);
            break;
        }
    case 0x26:
        {
            u32 value = sub_DllBattle_0005169C(reader);
            out[0] = (value >> 15) & 0x1f;
            u32 * out_in_2 = out;
            out_in_2[1] = (value >> 10) & 0x1f;
            {
                u32 value_in_2 = value;
                out_in_2[2] = (value_in_2 >> 5) & 0x1f;
                out_in_2[3] = value_in_2 & 0x1f;
            }
            out_in_2[4] = sub_DllBattle_00052744(reader);
            out_in_2[5] = sub_DllBattle_00052744(reader);
            break;
        }
    case 0x36:
        sub_DllBattle_000516FC(2, sub_DllBattle_00052744(reader), 5, 5, 6, out, 0);
        out[3] = sub_DllBattle_00052744(reader);
        out[4] = sub_DllBattle_00052744(reader);
        out[5] = sub_DllBattle_00052744(reader);
        break;
    case 7:
        for (s32 i = 0; i < 7; i++) {
            out[i] = ReadU8(reader);
        }
        break;
    case 8:
        for (s32 i = 0; i < 8; i++) {
            out[i] = ReadU8(reader);
        }
        break;
    case 9:
        for (s32 i = 0; i < 9; i++) {
            out[i] = ReadU8(reader);
        }
        break;
    }
}
