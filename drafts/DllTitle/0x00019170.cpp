//! DllTitle:0x00019170 sub_DllTitle_00019170
#include "types.h"
#include "DllTitle/Unk_DllTitle_this_000108B8.h"
#include "DllTitle/Unk_DllTitle_Packet_000107C0.h"

extern "C" s32 sub_DllTitle_000107C0(const Unk_DllTitle_Packet_000107C0 *src, u64 *value, u16 *next);
extern "C" int sub_DllTitle_000108B8(Unk_DllTitle_this_000108B8 *self);
extern "C" int sub_DllTitle_00010964(Unk_DllTitle_this_000108B8 *self);
extern "C" int sub_DllTitle_000109FC(Unk_DllTitle_this_000108B8 *self);
extern "C" void sub_DllTitle_000197EC(Unk_DllTitle_this_000108B8 *self);
extern "C" int sub_DllTitle_000198B0(Unk_DllTitle_this_000108B8 *self, const u8 *data, u32 *pos, u32 end);
extern "C" int sub_DllTitle_00019A7C(Unk_DllTitle_this_000108B8 *self, const u8 *data, u32 *pos, u32 end);
extern "C" u32 sub_DllTitle_0001ADE8(Unk_DllTitle_this_000108B8 *self, const u8 *data, u32 *pos, u32 end);

static __forceinline void Reset(Unk_DllTitle_this_000108B8 *self)
{
    self->m_total = 0;
    self->m_perStep = 0;
    self->m_1480 = 0x40;
    self->m_1484 = 0x10000;
    self->m_148F = false;
    self->m_1491 = false;
}

static __forceinline bool ReadSync(Unk_DllTitle_this_000108B8 *self, const u8 *data, u64 &time, u16 &size)
{
    if (sub_DllTitle_000107C0(reinterpret_cast<const Unk_DllTitle_Packet_000107C0 *>(data), &time, &size) == 0) {
        return false;
    }
    if ((s64)time < 0) {
        self->m_148E = true;
        time &= 0x7FFFFFFFFFFFFFFFULL;
    } else {
        self->m_148E = false;
    }
    return true;
}

static __forceinline const u32 &Min(const u32 &a, const u32 &b)
{
    return a > b ? b : a;
}

extern "C" int sub_DllTitle_00019170(Unk_DllTitle_this_000108B8 *self)
{
    const u8 *data;
    u32 size = 0;
    u64 firstTime;
    u16 firstSize;
    u64 time;
    u16 packetSize;
    u32 pos;
    if (self->m_reader->Peek(&data, &size) == 0) {
        if (self->m_reader->IsAtEnd() == 0) {
            return 1;
        }
        if (sub_DllTitle_000109FC(self) == 0) {
            return 0x44;
        }
        return 3;
    }
    if (data == 0 || size == 0) {
        if (self->m_1490) {
            self->m_1484 = 0x10000;
            if (sub_DllTitle_00010964(self) == 0) {
                return 0x44;
            }
            if (sub_DllTitle_000108B8(self) == 0) {
                return 0x44;
            }
            Unk_DllTitle_this_000108B8 * h0_0 = self;
            if (h0_0->m_reader->Skip(0) == 0) {
                return 0x80;
            }
            return h0_0->m_148F ? 0 : 2;
        }
        Reset(self);
        if (self->m_reader->Skip(0) != 0) {
            return 2;
        }
        return 0x80;
    }
    if (self->m_148F) {
        if (self->m_147C != 0) {
            if (!(self->m_148D)) {
                if (self->m_147C != size) {
                    if (self->m_message != 0) {
                        self->m_message("...", size, self->m_147C);
                    }
                    Reset(self);
                    return 0x49;
                }
            } else if (size > self->m_147C) {
                if (self->m_message != 0) {
                    self->m_message("...", size, self->m_147C);
                }
                Reset(self);
                return 0x49;
            }
        }
    } else {
        if (size < 0xE) {
            if (self->m_reader->Skip(size) != 0) {
                return 0;
            }
            return 0x80;
        }
        const u8 *start = data;
        const u8 *end = data + size - 0xD;
        do {
            if (ReadSync(self, data, firstTime, firstSize)) {
                if (firstSize < 0x10) {
                    Reset(self);
                    return 0x49;
                }
                self->m_148F = true;
                if (self->m_reader->Skip(data - start) != 0) {
                    return 0;
                }
                return 0x80;
            }
            if (self->m_1490) {
                if (self->m_reader->Skip(size) != 0) {
                    return 2;
                }
                return 0x80;
            }
            ++data;
        } while (end != data);
        if (self->m_reader->Skip(data - start) != 0) {
            return 2;
        }
        return 0x80;
    }
    pos = 0;
    if (size > 0xE) {
        Unk_DllTitle_this_000108B8 * h0_1 = self;
        if (ReadSync(self, data, time, packetSize)) {
            if (packetSize < 0x10) {
                Reset(self);
                return 0x49;
            }
            u64 h0 = time;
            if (time != 0) {
                if (self->m_total != 0 && self->m_perStep == 0) {
                    self->m_perStep = h0 - self->m_total;
                }
                self->m_total = time;
                if (sub_DllTitle_000109FC(self) == 0) {
                    return 0x44;
                }
                sub_DllTitle_000197EC(self);
                self->m_143C.Clear(sub_DllTitle_00010738);
                self->m_1480 = 0x40;
            }
            if (self->m_147C != packetSize) {
                bool grown = self->m_147C < packetSize;
                self->m_147C = packetSize;
                if (h0_1->m_reader->SetPacketSize(h0_1->m_147C) == 0) {
                    if (h0_1->m_message != 0) {
                        h0_1->m_message("...");
                    }
                    return 0x42;
                }
                if (grown) {
                    return 0;
                }
            }
            self->m_position = self->m_reader->GetPosition();
            pos = 0xE;
            size = Min(self->m_147C, size);
            int result;
            for (;;) {
                result = sub_DllTitle_00019A7C(self, data, &pos, size);
                if (result == 0x100) {
                    break;
                }
                if (result != 0) {
                    return result;
                }
            }
            if (pos > size) {
                return 0x43;
            }
        }
    }
    int result = sub_DllTitle_000198B0(self, data, &pos, size);
    if (!self->m_148F) {
        return 0;
    }
    if (result != 0) {
        return result;
    }
    for (;;) {
        result = sub_DllTitle_0001ADE8(self, data, &pos, size);
        if (result == 0x101) {
            if (size < pos) {
                return 0x43;
            }
            break;
        }
        if (result != 0) {
            return result;
        }
    }
    if (self->m_reader->Skip(size) != 0) {
        return 0;
    }
    return 0x80;
}
