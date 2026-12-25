//@flags: fpreg
//! DllBattle:0x00051B30 sub_DllBattle_00051B30
#include "types.h"
#include "DllBattle/CmdPacketBuf.h"
#include "DllBattle/sub_DllBattle_000003A8.h"

extern "C" void sub_DllBattle_0005186C(CmdPacketBuf *buf, u32 value);
extern "C" u32 sub_DllBattle_000518DC(s32 count, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern "C" u8 sub_DllBattle_000519EC(s32 a, s32 b, s32 c, s32 d);

static __forceinline void PutByte(CmdPacketBuf *buf, u8 value)
{
    if (buf->m_size >= 0x1770)
        sub_DllBattle_000003B8(0, 0, 0);
    buf->m_data[buf->m_size++] = value;
}

static __forceinline u8 Pack3311(s32 a, s32 b, s32 c, s32 d)
{
    if (a > 7) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (b > 7) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (c > 1) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (d > 1) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return ((a & 7) << 5) | (((u32)b << 29) >> 27) | (((u32)c << 31) >> 30) | (d & 1);
}

static __forceinline u8 Pack32111(s32 a, s32 b, s32 c, s32 d, s32 e)
{
    if (a > 7) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (b > 3) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (c > 1) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (d > 1) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (e > 1) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    s32 val = 1;
    return ((a & 7) << 5) | (((u32)b << 30) >> 27) | (((u32)c << 31) >> 29) | (((u32)d << 31) >> 30) | (e & val);
}

static __forceinline u32 Pack5555(s32 a, s32 b, s32 c, s32 d)
{
    if (a > 0x1F) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (b > 0x1F) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (c > 0x1F) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (d > 0x1F) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
return (((u32)a << 27) >> 17) | (((u32)c << 27) >> 12) | (((u32)b << 27) >> 22) | (d & 0x1F);
}

extern "C" void sub_DllBattle_00051B30(CmdPacketBuf *buf, u16 cmd, s32 kind, const s32 *args)
{
    sub_DllBattle_000677E0(buf, cmd);
    switch (kind) {
    case 1:
        {
            u8 value = args[0];
            if (buf->m_size >= 0x1770) {
                sub_DllBattle_000003B8(0, 0, 0);
            }
            buf->m_data[buf->m_size++] = value;
        }
        break;
    case 0x11:
        sub_DllBattle_000677E0(buf, (u16)args[0]);
        break;
    case 0x21:
        sub_DllBattle_00051AAC(buf, args[0]);
        break;
    case 2:
        PutByte(buf, args[0]);
        PutByte(buf, args[1]);
        break;
    case 0x12:
        PutByte(buf, args[0]);
        sub_DllBattle_000677E0(buf, (u16)args[1]);
        break;
    case 0x22:
        PutByte(buf, args[0]);
        sub_DllBattle_00051AAC(buf, args[1]);
        break;
    case 0x32:
        PutByte(buf, sub_DllBattle_000519EC(args[0], args[1], 4, 4));
        break;
    case 0x42:
        PutByte(buf, sub_DllBattle_000519EC(args[0], args[1], 5, 3));
        break;
    case 3:
        PutByte(buf, sub_DllBattle_000519EC(args[0], args[1], 5, 3));
        PutByte(buf, args[2]);
        break;
    case 0x13:
        PutByte(buf, sub_DllBattle_000519EC(args[0], args[1], 5, 3));
        sub_DllBattle_000677E0(buf, (u16)args[2]);
        break;
    case 0x23:
        sub_DllBattle_000677E0(buf, (u16)sub_DllBattle_000518DC(2, args[0], args[1], args[2], 5, 5, 5));
        break;
    case 0x33:
        sub_DllBattle_0005186C(buf, sub_DllBattle_000518DC(3, args[0], args[1], args[2], 5, 5, 0xE));
        break;
    case 0x43:
        PutByte(buf, args[0]);
        PutByte(buf, args[1]);
        sub_DllBattle_000677E0(buf, (u16)args[2]);
        break;
    case 0x53:
        PutByte(buf, args[0]);
        PutByte(buf, args[1]);
        sub_DllBattle_00051AAC(buf, args[2]);
        break;
    case 0x14:
        PutByte(buf, sub_DllBattle_000519EC(args[0], args[1], 5, 3));
        PutByte(buf, sub_DllBattle_000519EC(args[2], args[3], 5, 3));
        break;
    case 4:
        PutByte(buf, sub_DllBattle_000519EC(args[0], args[1], 5, 3));
        PutByte(buf, args[2]);
        sub_DllBattle_000677E0(buf, (u16)args[3]);
        break;
    case 0x24:
        sub_DllBattle_0005186C(buf, sub_DllBattle_000518DC(3, args[0], args[1], args[2], 5, 5, 0xE));
        PutByte(buf, args[3]);
        break;
    case 0x34:
        sub_DllBattle_0005186C(buf, sub_DllBattle_000518DC(3, args[0], args[1], args[2], 5, 5, 0xE));
        sub_DllBattle_000677E0(buf, (u16)args[3]);
        break;
    case 0x44:
        sub_DllBattle_000677E0(buf, (u16)sub_DllBattle_000518DC(2, args[0], args[1], args[2], 5, 5, 6));
        sub_DllBattle_000677E0(buf, (u16)args[3]);
        break;
    case 0x54:
        PutByte(buf, args[0]);
        PutByte(buf, args[1]);
        sub_DllBattle_000677E0(buf, (u16)args[2]);
        sub_DllBattle_000677E0(buf, (u16)args[3]);
        break;
    case 5:
        sub_DllBattle_000677E0(buf, (u16)sub_DllBattle_000518DC(2, args[0], args[1], args[2], 5, 5, 5));
        sub_DllBattle_000677E0(buf, (u16)args[3]);
        sub_DllBattle_000677E0(buf, (u16)args[4]);
        break;
    case 0x15:
        {
            u8 first = sub_DllBattle_000519EC(args[0], args[1], 5, 3);
            u8 second = sub_DllBattle_000519EC(args[2], args[3], 7, 1);
            sub_DllBattle_000677E0(buf, first);
            sub_DllBattle_000677E0(buf, second);
            sub_DllBattle_000677E0(buf, (u16)args[4]);
            break;
        }
    case 0x25:
        PutByte(buf, Pack3311(args[0], args[1], args[2], args[3]));
        sub_DllBattle_000677E0(buf, (u16)args[4]);
        break;
    case 0x35:
        {
            u32 packed = sub_DllBattle_000518DC(3, args[0], args[1], args[2], 5, 5, 0xE);
            u8 value = sub_DllBattle_000519EC(args[3], args[4], 7, 1);
            sub_DllBattle_0005186C(buf, packed);
            PutByte(buf, value);
            break;
        }
    case 0x30:
        break;
    case 6:
        {
            u16 first = sub_DllBattle_000518DC(2, args[0], args[1], args[2], 5, 5, 5);
            u16 second = sub_DllBattle_000518DC(2, args[3], args[4], args[5], 5, 5, 5);
            sub_DllBattle_000677E0(buf, first);
            sub_DllBattle_000677E0(buf, second);
            break;
        }
    case 0x16:
        PutByte(buf, Pack32111(args[0], args[1], args[2], args[3], args[4]));
        sub_DllBattle_000677E0(buf, (u16)args[5]);
        break;
    case 0x26:
        sub_DllBattle_0005186C(buf, Pack5555(args[0], args[1], args[2], args[3]));
        sub_DllBattle_000677E0(buf, (u16)args[4]);
        sub_DllBattle_000677E0(buf, (u16)args[5]);
        break;
    case 0x36:
        sub_DllBattle_000677E0(buf, (u16)sub_DllBattle_000518DC(2, args[0], args[1], args[2], 5, 5, 6));
        sub_DllBattle_000677E0(buf, (u16)args[3]);
        sub_DllBattle_000677E0(buf, (u16)args[4]);
        sub_DllBattle_000677E0(buf, (u16)args[5]);
        break;
    case 7:
        {
            for (s32 i = 0; i < 7; i++) {
                PutByte(buf, args[i]);
            }
            break;
        }
    case 8:
        {
            for (s32 i = 0; i < 8; i++) {
                PutByte(buf, args[i]);
            }
            break;
        }
    case 9:
        {
            for (s32 i = 0; i < 9; i++) {
                PutByte(buf, args[i]);
            }
            break;
        }
    default:
        sub_DllBattle_000003A8(0, 0, 0);
        break;
    }
}
