//@flags: fpreg
//! 0x001E6460 sub_main_001E6460
#include "types.h"
#include "main/Unk_sub_main_001E6460.h"

extern "C" void *sub_main_00139C3C(void);
extern "C" s32 sub_main_00421684(void *a);
extern "C" s32 sub_main_0012C924(void *a);
extern "C" void sub_main_00421664(void *a);
extern "C" void sub_main_004391E8(Unk_001E6460_Client *client);
extern "C" void sub_main_00421D74(Unk_001E6460_Client *client, s32 a);
extern "C" s32 sub_main_00438D88(Unk_001E6460_Client *client, s32 a);
extern "C" void sub_main_003016E0(void *dst, u32 size);
extern "C" void sub_main_004D3964(const void *src, void *dst);
extern "C" void *sub_main_00438D64(Unk_001E6460_Client *client);
extern "C" s32 sub_main_0042D4C0(void *handle, void *dst, u32 size);
extern "C" s32 sub_main_0042D2D4(void *handle);
extern "C" s32 sub_main_0042D3FC(void *handle, s32 id, void *buf, u32 size, u16 *outSize);
extern "C" void sub_main_003B6024(void *dst, const void *src);
extern "C" s16 *sub_main_003FE270(s32 a0, s32 a1);
extern "C" void *sub_main_0012BA8C(void);
extern "C" void sub_main_0041B738(void *a);

static __forceinline const u32 &Min(const u32 &a, const u32 &b) {
    if (a < b) return a; return b;
}

static __forceinline void Finish(Unk_001E6460_Work *self, Unk_001E6460_Client *client) {
    sub_main_00421D74(client, 8);
    self->m_18 = 5;
}

static __forceinline s32 Call1(u8 * a1, void * a0, u32 a2) { return sub_main_0042D4C0(a0, a1, a2); }
extern "C" s32 sub_main_001E6460(Unk_001E6460_Work *self) {
    u8 *dst;
    s32 result = 0;
    Unk_001E6460_Client *client = self->m_1c->GetB80();
    if (sub_main_00421684(sub_main_00139C3C()) != 0 || sub_main_0012C924(sub_main_00139C3C()) != 0) {
        sub_main_00421664(sub_main_00139C3C());
        sub_main_004391E8(client);
        self->m_18 = 6;
    } else if (client->m_106 != 0 && self->m_18 != 7) {
        self->m_18 = 6;
    }
    switch (self->m_18) {
    case 0:
        sub_main_00421D74(client, 7);
        self->m_18 = 1;
        break;
    case 1:
        if (sub_main_00438D88(client, 7) != 0) {
            sub_main_003016E0(&self->m_24.record, sizeof(self->m_24.record));
            self->m_20 = 0;
            Unk_001E6460_Parent *parent = self->m_1c;
            if (parent->m_b7c != 0) {
                self->m_18 = 2;
                self->m_24.record.m_0 = parent->m_b60;
                self->m_24.record.m_4 = parent->m_b64;
                sub_main_004D3964(parent->m_b68, self->m_24.record.m_8);
                sub_main_004D3964(parent->m_b6c, self->m_24.record.m_624);
            } else {
                self->m_18 = 4;
            }
        }
        break;
    case 2:
        {
            u32 offset = self->m_20;
            dst = self->m_24.bytes + self->m_20;
            u32 offset_in = offset;
            u32 val = 0x400;
            u8 * dst_in = dst;
            Unk_001E6460_Client * client_in = client;
            u32 size = Min(0xC40 - offset_in, val);
            if (Call1(dst_in, sub_main_00438D64(client_in), size) != 0) {
                self->m_20 += size;
                if (self->m_20 == 0xC40) {
                    self->m_18 = 3;
                }
            }
            break;
        }
    case 3:
        {
            u16 received = 0;
            u8 *dst = self->m_24.bytes;
            u32 size = 0xC40;
            s32 id = sub_main_0042D2D4(sub_main_00438D64(client));
            if (id < 0 || sub_main_0042D3FC(sub_main_00438D64(client), id, dst, size, &received) == 0) {
                Finish(self, client);
            }
            break;
        }
    case 4:
        {
            u32 offset = self->m_20;
            u16 received = 0;
            dst = self->m_24.bytes + offset;
            u32 size = 0xC40 - offset;
            s32 id = 1 - sub_main_0042D2D4(sub_main_00438D64(client));
            u32 h0 = size;
            if (sub_main_0042D3FC(sub_main_00438D64(client), id, dst, h0, &received) != 0) {
                self->m_20 += received;
                if (self->m_20 == 0xC40) {
                    Unk_001E6460_Parent *parent = self->m_1c;
                    parent->m_b60 = self->m_24.record.m_0;
                    parent->m_b64 = self->m_24.record.m_4;
                    sub_main_003B6024(parent->m_b68, self->m_24.record.m_8);
                    sub_main_003B6024(parent->m_b6c, self->m_24.record.m_624);
                    Finish(self, client);
                }
            }
            break;
        }
    case 5:
        if (sub_main_00438D88(client, 8) != 0) {
            *sub_main_003FE270(self->m_c64, self->m_c68) = 1;
            self->m_18 = 7;
        }
        break;
    case 6:
        if (client->m_106 != 0) {
            sub_main_0041B738(sub_main_0012BA8C());
            *sub_main_003FE270(self->m_c64, self->m_c68) = 0;
            self->m_18 = 7;
        }
        break;
    case 7:
        result = 1;
        break;
    }
    return result;
}
