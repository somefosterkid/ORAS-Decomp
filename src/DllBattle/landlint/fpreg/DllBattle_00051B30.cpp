//@flags: fpreg
//! DllBattle:0x00051B30 sub_DllBattle_00051B30
#include "types.h"
#include "DllBattle/CmdPacketBuf.h"
#include "BattleTeamLink.h"
extern "C" void sub_DllBattle_0005186C(CmdPacketBuf *buf, u32 value);
extern "C" u32 sub_DllBattle_000518DC(s32 count, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern "C" u8 sub_DllBattle_000519EC(s32 a, s32 b, s32 c, s32 d);
static __forceinline void PutByte(CmdPacketBuf *buf, const u8 &value)
{
    if (buf->m_size >= 0x1770)
        sub_DllBattle_000003B8(0, 0, 0);
    buf->m_data[buf->m_size++] = value;
}

static __forceinline u8 Pack4(s32 a, s32 b, s32 c, s32 d, s32 bitsA, s32 bitsB, s32 bitsC, s32 bitsD)
{
    if (bitsA + bitsB + bitsC + bitsD > 8) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (bitsA == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (bitsB == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (bitsC == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (bitsD == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    u8 maskA = (1 << bitsA) - 1;
    u8 maskB = (1 << bitsB) - 1;
    u8 maskC = (1 << bitsC) - 1;
    u8 maskD = (1 << bitsD) - 1;
    if (a > (s32)maskA) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (b > (s32)maskB) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (c > (s32)maskC) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (d > (s32)maskD) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return ((a & maskA) << (bitsB + bitsC + bitsD)) | ((b & maskB) << (bitsC + bitsD)) | ((c & maskC) << bitsD) | (d & maskD);
}

static __forceinline u8 Pack5(s32 a, s32 b, s32 c, s32 d, s32 e, s32 bitsA, s32 bitsB, s32 bitsC, s32 bitsD, s32 bitsE)
{
    if (bitsA + bitsB + bitsC + bitsD + bitsE > 8) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (bitsA == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (bitsB == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (bitsC == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (bitsD == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (bitsE == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    u8 maskA = (1 << bitsA) - 1;
    u8 maskB = (1 << bitsB) - 1;
    u8 maskC = (1 << bitsC) - 1;
    u8 maskD = (1 << bitsD) - 1;
    u8 maskE = (1 << bitsE) - 1;
    if (a > (s32)maskA) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (b > (s32)maskB) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (c > (s32)maskC) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (d > (s32)maskD) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (e > (s32)maskE) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return ((a & maskA) << (bitsB + bitsC + bitsD + bitsE)) | ((b & maskB) << (bitsC + bitsD + bitsE)) | ((c & maskC) << (bitsD + bitsE)) | ((d & maskD) << bitsE) | (e & maskE);
}

static __forceinline u32 PackWide4(s32 bytes, s32 a, s32 b, s32 c, s32 d, s32 bitsA, s32 bitsB, s32 bitsC, s32 bitsD)
{
    if (bitsA + bitsB + bitsC + bitsD > bytes * 8) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (bitsA == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (bitsB == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (bitsC == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (bitsD == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    u16 maskA = (1 << bitsA) - 1;
    u16 maskB = (1 << bitsB) - 1;
    u16 maskC = (1 << bitsC) - 1;
    u16 maskD = (1 << bitsD) - 1;
    if (a > (s32)maskA) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (b > (s32)maskB) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (c > (s32)maskC) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (d > (s32)maskD) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return ((a & maskA) << (bitsB + bitsC + bitsD)) | ((b & maskB) << (bitsC + bitsD)) | ((c & maskC) << bitsD) | (d & maskD);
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
        PutByte(buf, Pack4(args[0], args[1], args[2], args[3], 3, 3, 1, 1));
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
        PutByte(buf, Pack5(args[0], args[1], args[2], args[3], args[4], 3, 2, 1, 1, 1));
        sub_DllBattle_000677E0(buf, (u16)args[5]);
        break;
    case 0x26:
        sub_DllBattle_0005186C(buf, PackWide4(3, args[0], args[1], args[2], args[3], 5, 5, 5, 5));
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
