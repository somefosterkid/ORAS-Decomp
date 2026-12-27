//@flags: fpreg
//! 0x003244F4 sub_main_003244F4
#include "types.h"
#include "Unk_main_vtable_005DBEB4.h"

extern "C" void sub_00145334(void *dst, const void *src, u32 size);
extern "C" u32 *sub_main_00338AD8(Unk_main_vtable_005DBEB4 *self, u32 *cmd);
extern "C" u32 sub_main_004C4240(Unk_main_vtable_005DBEB4 *self, u32 vertices);
extern "C" const void *sub_main_004C4234(Unk_main_vtable_005DBEB4 *self);

static __forceinline u32 DataSize()
{
    return 0x40;
}

// Uploads one 16-byte-stride command block whose words count is m_24 * 4 (m_25 or m_26 owner).
static __forceinline u32 *FlushBlock(u32 *cmd, u32 *block, u32 words)
{
    u32 *block_s = block;
    block[2] = block[3];
    block_s[3] = ((words - 1) << 20) | 0xF02C1;
    u32 * block_c = block_s;
    u32 * cmd_in = cmd;
    block_c[words + 3] = 0;
    u32 size = (words + 4) * 4;
    u32 size_in = size;
    sub_00145334(cmd_in, block_c, size_in);
    return cmd_in + size / 4;
}

static __forceinline u32 Value1(u8 val_1) { u32 r = val_1 * 6; return r; }
static inline u32 * Part_sub_main_003244F4(u32 *cmd, Unk_main_vtable_005DBEB4 *const &self_in) {
    {
        u8 *g_24 = &self_in->m_24;
        cmd = FlushBlock(cmd, self_in->m_88, (*g_24) * 4);
        if (self_in->m_25 != 0) {
            {
                u32 * rc = sub_main_00338AD8(self_in, cmd);
                cmd = rc;
            }
        }
        if (self_in->m_26 != 0) {
            {
                u32 * rc = FlushBlock(cmd, self_in->m_448, self_in->m_26 * 4);
                cmd = rc;
            }
            self_in->m_26 = 0;
        }
        u32 vertices = Value1(self_in->m_24);
        {
            u32 address = sub_main_004C4240(self_in, vertices);
            *cmd++ = self_in->m_69c;
            *cmd++ = 0xF02B1;
            *cmd++ = address | 0x80000000;
        }
        u32 vertices_in = vertices;
        *cmd++ = 0xF0227;
        *cmd++ = vertices_in;
        *cmd++ = 0xF0228;
        sub_00145334(cmd, sub_main_004C4234(self_in), DataSize());
        self_in->m_24 = 0;
        s32 rhs = DataSize() / 4;
        return cmd + rhs;
    }
}
extern "C" u32 *sub_main_003244F4(Unk_main_vtable_005DBEB4 *self, u32 *cmd)
{
    Unk_main_vtable_005DBEB4 * self_in = self;
    return Part_sub_main_003244F4(cmd, self_in);
}
