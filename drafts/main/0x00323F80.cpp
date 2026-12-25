//! 0x00323F80 sub_main_00323F80
#include "types.h"
#include "InlineCopy.h"
#include "Unk_main_vtable_005DBEB4.h"
#include "main/Unk_sub_main_00323F80.h"

// kept for its caller
namespace u_003244F4 {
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
    block[2] = block[3];
    block[3] = ((words - 1) << 20) | 0xF02C1;
    u32 * block_c = block;
    block_c[words + 3] = 0;
    u32 size = words * 4 + 0x10;
    u32 size_in = size;
    sub_00145334(cmd, block_c, size_in);
    return cmd + size / 4;
}

extern "C" u32 *sub_main_003244F4(Unk_main_vtable_005DBEB4 *self, u32 *cmd)
{
    Unk_main_vtable_005DBEB4 * self_in = self;
    cmd = FlushBlock(cmd, self_in->m_88, self_in->m_24 * 4);
    if (self_in->m_25 != 0) {
        cmd = sub_main_00338AD8(self_in, cmd);
    }
    if (self_in->m_26 != 0) {
        cmd = FlushBlock(cmd, self_in->m_448, self_in->m_26 * 4);
        self_in->m_26 = 0;
    }
    u32 vertices = self_in->m_24 * 6;
    u32 address = sub_main_004C4240(self_in, vertices);
    // store order per the game listing; the word count before the upload is unverified
    *cmd++ = self_in->m_69c;
    *cmd++ = 0xF02B1;
    *cmd++ = address | 0x80000000;
    *cmd++ = 0xF0227;
    *cmd++ = vertices;
    *cmd++ = 0xF0228;
    sub_00145334(cmd, sub_main_004C4234(self_in), DataSize());
    self_in->m_24 = 0;
    return cmd + DataSize() / 4;
}
}
using ::u_003244F4::sub_main_003244F4;

extern "C" u64 sub_00145334(void *dst, const void *src, u32 size);
extern "C" u32 *sub_main_00338B44(Unk_main_vtable_005DBEB4 *self, u32 *cmd, const Unk_sub_main_00323F80_Src *src, void *arg3);
extern u32 data_005B9CF4[];
extern Unk_sub_main_00323F80_Cache data_0062C2E4[];

static __forceinline u32 MinU32(u32 a, const u32 &b) {
    return a > b ? b : a;
}
static __forceinline u32 *WriteHeader(u32 *cmd) {
    u32 last = data_005B9CF4[7];
    CopyBlockTo<u32, 3>(cmd, &data_005B9CF4[4]);
    cmd[3] = last;
    return cmd + 4;
}
static __forceinline u32 * Step1(Unk_main_vtable_005DBEB4 *self, Unk_main_vtable_005DBEB4 *self_c, u32 *cmd) {
    if (self->m_24 != 0) {
                cmd = sub_main_003244F4(self_c, cmd);
            }
    return cmd;
}
static __forceinline u32 Step2(const Unk_sub_main_00323F80_Src *src, s32 &first, Unk_main_vtable_005DBEB4 *self_in) {
    u32 count;
    if (self_in->m_24 != 0) {
        first = 0;
    }
    count = src->m_30 & 3;
    u32 count_in = count;
    return count_in;
}
extern "C" u32 *sub_main_00323F80(Unk_main_vtable_005DBEB4 *self, u32 *cmd, const Unk_sub_main_00323F80_Src *src, void *arg3) {
    s32 first;
    s32 dirty;
    u32 mask;
    u32 count;
    u32 i;
    u32 addr;
    f32 a;
    f32 b;
    f32 c;
    s32 changed;
    Unk_main_vtable_005DBEB4 *self_c;
    u32 value;
    const Unk_sub_main_00323F80_Entry *entry;
    Unk_sub_main_00323F80_Cache *cache;
    if (src == 0) {
        data_0062C2E4[0].m_8 = 0;
        data_0062C2E4[1].m_8 = 0;
        data_0062C2E4[2].m_8 = 0;
        if (arg3 != 0) {
            cmd = sub_main_00338B44(self, cmd, src, arg3);
        }
    } else {
        first = 1;
        dirty = 0;
        mask = 0;
        Unk_main_vtable_005DBEB4 * self_in = self;
        u32 count_in = Step2(src, first, self_in);
        for (i = 3; i < count_in; i++) {
            mask |= 1 << i;
            const Unk_sub_main_00323F80_Entry &entry = src->m_34[i];
            Unk_sub_main_00323F80_Cache &cache = data_0062C2E4[i];
            if (!(cache.m_8 != entry.m_4 >> 3 || cache.m_18.u != entry.m_14.u)) {
                continue;
            }
            addr = entry.m_4;
            a = entry.m_14.f;
            b = entry.m_18;
            c = entry.m_1c;
            dirty = 1;
            cache.m_0 = b;
            cache.m_8 = addr >> 3;
            cache.m_10 = c;
            cache.m_18.f = a;
        }
        changed = first | dirty;
        if (changed != 0) {
            self_c = self;
            cmd = Step1(self, self_c, cmd);
            cmd = WriteHeader(cmd);
        }
        value = mask | 0x11000;
        if (first != 0) {
            *cmd++ = mask << 8;
            *cmd++ = 0x2006F;
            *cmd++ = value;
            *cmd++ = 0xB0080;
        }
        if (changed != 0) {
            *cmd++ = value;
            *cmd++ = 0x40080;
        }
        if (dirty != 0) {
            sub_00145334(cmd, data_0062C2E4, count_in << 5);
            cmd += count_in * 8;
        }
    }
    return cmd;
}
