//! DllBattle:0x000A7904 sub_DllBattle_000A7904
#include "types.h"
#include "DllBattle/Unk_DllBattle_000A7904.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_0005169C(Unk_DllBattle_000A7904_Reader *reader);
extern "C" void sub_DllBattle_000516FC(u32 kind, u32 value, u32 a, u32 b, u32 c, u32 *out, u32 start);
extern "C" void sub_DllBattle_000517D0(u32 value, u32 a, u32 b, u32 *out, u32 start);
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
    u32 value = ((u32)reader->m_data[reader->m_pos] << 24) | ((u32)reader->m_data[reader->m_pos + 1] << 16) | ((u32)reader->m_data[reader->m_pos + 2] << 8) | reader->m_data[reader->m_pos + 3];
    reader->m_pos += 4;
    return value;
}

static __forceinline void Piece1(u32 *out, u32 value) { out [ 4 ] = value & 1 ; }
extern "C" void sub_DllBattle_000A7904(Unk_DllBattle_000A7904_Reader *reader, s32 type, u32 *out)
{
    s32 kept = 2;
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
        sub_DllBattle_000517D0(ReadU8(reader), 4, 4, out, 0);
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
        const s32 &k = 2;
        const s32 &k_2 = 5;
        const s32 &k_3 = 5;
        const s32 &k_4 = 5;
        const s32 &k_5 = 0;
        sub_DllBattle_000516FC(k, sub_DllBattle_00052744(reader), k_2, k_3, k_4, out, k_5);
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
        sub_DllBattle_000517D0(ReadU8(reader), 5, 3, out, kept);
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
        u32 * h1 = out;
        {
            u32 first = sub_DllBattle_00052744(reader);
            u32 second = sub_DllBattle_00052744(reader);
            sub_DllBattle_000517D0(first & 0xff, 5, 3, h1, 0);
            sub_DllBattle_000517D0(second & 0xff, 7, 1, out, 2);
            out[4] = sub_DllBattle_00052744(reader);
        }
        break;
    case 0x25:
        {
            u32 value = ReadU8(reader);
            out[0] = (value >> 5) & 7;
            out[1] = (value >> 1) & 1;
            u32 * h0 = out;
            h0[2] = value & 1;
            out[3] = (value >> 2) & 7;
            out[4] = sub_DllBattle_00052744(reader);
        }
        break;
    case 0x35:
        sub_DllBattle_000516FC(3, sub_DllBattle_0005169C(reader), 5, 5, 6, out, 0);
        sub_DllBattle_000517D0(ReadU8(reader), 3, 1, out, 3);
        break;
    case 6:
        {
            u32 first = sub_DllBattle_00052744(reader);
            u32 second = sub_DllBattle_00052744(reader);
            sub_DllBattle_000516FC(2, first, 5, 5, 5, out, 0);
            sub_DllBattle_000516FC(2, second, 5, 5, 5, out, 3);
        }
        break;
    case 0x16:
        {
            u32 value = ReadU8(reader);
            out[0] = (value >> 5) & 7;
            out[1] = (value >> 3) & 3;
            out[2] = (value >> 2) & 1;
            out[3] = (value >> 1) & 1;
            Piece1(out, value);
            out[5] = sub_DllBattle_00052744(reader);
        }
        break;
    case 0x26:
        {
            u32 value = sub_DllBattle_0005169C(reader);
            out[0] = (value >> 15) & 0x1f;
            Unk_DllBattle_000A7904_Reader * arg1_0 = reader;
            out[1] = (value >> 10) & 0x1f;
            out[2] = (value >> 5) & 0x1f;
            out[3] = value & 0x1f;
            out[4] = sub_DllBattle_00052744(arg1_0);
            out[5] = sub_DllBattle_00052744(reader);
        }
        break;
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
