//! DllTitle:0x000107C0 sub_DllTitle_000107C0
#include "types.h"
#include "DllTitle/Unk_DllTitle_Packet_000107C0.h"

static __forceinline u16 Value1(u16 v_1) { u16 r = ( u16 ) ( ( ( v_1 & 0xFF ) << 8 ) | ( ( v_1 >> 8 ) & 0xFF ) ); return r; }
static __forceinline u16 Swap16(u16 v)
{
    return Value1(v);
}

static __forceinline u64 ReadBE64(const u8 *p)
{
    return ((u64)p[3] << 32) | (((u64)p[0] << 56) | ((u64)p[1] << 48) | ((u64)p[2] << 40)) | ((u64)p[4] << 24) | ((u64)p[5] << 16) | ((u64)p[6] << 8) | (u64)p[7];
}

extern "C" s32 sub_DllTitle_000107C0(const Unk_DllTitle_Packet_000107C0 *src, u64 *value, u16 *next)
{
    u16 next_val;
    if (src->m_0 == 'L' && src->m_1 == '2') {
        return 0;
    }
    if (src->m_1 != '2') {
        return 0;
    }
    {
        u16 check = src->m_2;
        const Unk_DllTitle_Packet_000107C0 * src_in = src;
        u64 v = ReadBE64(src->m_4);
        *value = v;
        if ((s64)v < 0) {
            v &= 0x7FFFFFFFFFFFFFFFULL;
        }
        next_val = Swap16(src_in->m_c) + 1;
        *next = next_val;
        u16 sum = 0xAAAA;
        sum ^= (u16)(v >> 48);
        u16 arg1_0 = check;
        sum ^= (u16)(v >> 32);
        sum ^= (u16)(v >> 16);
        sum ^= (u16)v;
        if (((u16) Swap16(arg1_0)) == sum) {
            return 1;
        }
    }
    return 0;
}
