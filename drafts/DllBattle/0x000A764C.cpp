//@flags: fpreg
//! DllBattle:0x000A764C sub_DllBattle_000A764C
#include "types.h"
#include "DllBattle/BattleCmdReader.h"

extern "C" u32 sub_DllBattle_00052744(BattleCmdReader *reader);
extern "C" void sub_DllBattle_000A7904(BattleCmdReader *reader, u32 type, u32 *out);
extern "C" const u8 data_DllBattle_000DB57C[];

extern "C" u32 sub_DllBattle_000A764C(BattleCmdReader *reader, u32 *out, u32 count)
{
    u32 *out_s = out;
    s32 h0 = !(reader->m_pos >= reader->m_size);
    if (h0) {
        u8 cmd = sub_DllBattle_00052744(reader);
        BattleCmdReader * reader_in = reader;
        BattleCmdReader *reader_in_s = reader_in;
        while (cmd == 0x6e || cmd == 0x71) {
            reader_in->m_pos += reader_in->ReadByte();
            if (reader_in_s->m_pos >= reader_in_s->m_size) {
                return 0x6d;
            }
            cmd = sub_DllBattle_00052744(reader_in_s);
        }
        switch (cmd) {
        case 0x6f:
            {
                u32 num = reader->ReadByte();
                if (num < count - 1) {
                    out[0] = num;
                    for (u32 i = 0; i < num; i++) {
                        u32 * out_c = out_s;
                        out_c[i + 1] = reader->ReadByte();
                    }
                } else {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
            }
            return cmd;
        case 0x6d:
            {
                return 0x6d;
            }
            break;
        case 0x70:
            {
                reader->SkipU16();
            }
            return cmd;
        default:
            {
                if (cmd < 0x6d) {
                    if (((u8) data_DllBattle_000DB57C[cmd]) != 0x10 && ((u8) data_DllBattle_000DB57C[cmd]) != 0x20) {
                        u8 h1 = cmd;
                        sub_DllBattle_000A7904(reader, ((u8) data_DllBattle_000DB57C[h1]), out_s);
                    } else {
                        s32 i = 1;
                        BattleCmdReader * reader_in_2 = reader;
                        out_s[0] = sub_DllBattle_00052744(reader_in_2);
                        if (cmd == 0x6b) {
                            out_s[1] = reader_in_2->ReadU32();
                        }
                        for (; i < 0x10; i++) {
                            u32 value = reader_in_2->ReadU32();
                            out_s[i] = value;
                            if (value == 0xFFFF0000) {
                                break;
                            }
                        }
                        if (i == 0x10) {
                            sub_DllBattle_000003A8(0, 0, 0);
                        }
                    }
                } else {
                    sub_DllBattle_000003A8(0, 0, 0);
                    return 0x6d;
                }
            }
            break;
        }
        return cmd;
    }
    return 0x6d;
}
