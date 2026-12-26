//! 0x001FD75C sub_main_001FD75C
#include "types.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
#include "main/Unk_001FD75C.h"

extern nn::nex::RecursiveMutex data_0066E1FC;

extern "C" s32 sub_main_001FEF20(Unk_001FD75C_Owner *self);
extern "C" s32 sub_main_004A9DF4(Unk_001FD75C_Msg *msg, s32 type, u32 *out, u32 *size);
extern "C" Unk_001FD75C_MessageId sub_main_00200AB8(Unk_001FD75C_Msg *msg, Unk_001FD75C_MessageId *handle);
extern "C" void sub_main_004A9FA8(Unk_001FD75C_Msg *msg, Unk_001FD75C_Meta *meta);
extern "C" s32 sub_main_004A9FBC(Unk_001FD75C_MessageId *handle);
extern "C" void sub_main_0014643C(Unk_001FD75C_Stamp *out);
extern "C" Unk_001FD75C_Date sub_main_004AA5B8(const s64 *time);
extern "C" s32 sub_main_004A992C(Unk_001FD75C_Owner *self, s32 kind, Unk_001FD75C_MessageId *handle);
extern "C" Unk_001FD75C_Entry *sub_main_004A985C(Unk_001FD75C_Owner *self, s32 kind, s32 index);
extern "C" void *sub_main_00200B60(u32 size, u32 align);
extern "C" void sub_main_004A9EF0(Unk_001FD75C_Msg *msg, void *buf);
extern "C" void sub_main_00300CDC(void *dst, const void *src, u32 size);
extern "C" void sub_main_004AA024(Unk_001FD75C_MessageId *handle, u8 *id);
extern "C" s32 sub_main_00200A8C(void *buf);
extern "C" s32 sub_main_001FE1B8(Unk_001FD75C_Owner *self);
extern "C" s32 sub_main_001FD670(Unk_001FD75C_Owner *self, s32 which, Unk_001FD75C_Info *info, void *data);

static __forceinline bool Ask1(Unk_001FD75C_Owner *self) {
    if (self->m_blocks[1].m_info.m_maxEntrySize == 0) {
        return true;
    }
    return false;
}

static __forceinline u32 Step1(const Unk_001FD75C_Info *info) {
    u32 count;
    count = info->m_count;
    return count;
}
static __forceinline bool ToBool(u32 v) {
    if (v == 0) {
        return false;
    }
    return true;
}

static inline s32 Find(Unk_001FD75C_Owner *self, bool sent, Unk_001FD75C_MessageId *handle) {
    return sub_main_004A992C(self, sent, handle);
}

static __forceinline s32 Flush(Unk_001FD75C_Owner *self, u32 kind) {
    if (kind == 1) {
        return sub_main_001FD670(self, 1, &self->m_blocks[1].m_info, &self->m_blocks[1].m_data);
    }
    return sub_main_001FD670(self, 0, &self->m_blocks[0].m_info, &self->m_blocks[0].m_data);
}

static __forceinline void BeginOut(Unk_001FD75C_Owner *self) {
    if (!self->m_b) {
        self->m_new[1] = self->m_blocks[1].m_info;
    }
    self->m_b = 1;
}

static __forceinline void BeginIn(Unk_001FD75C_Owner *self) {
    if (!self->m_a) {
        self->m_new[0] = self->m_blocks[0].m_info;
    }
    self->m_a = 1;
}

static __forceinline s64 Now() {
    Unk_001FD75C_Stamp stamp;
    sub_main_0014643C(&stamp);
    return stamp.m_time;
}

static __forceinline Unk_001FD75C_Date DateOf(s64 time) {
    return sub_main_004AA5B8(&time);
}

extern "C" s32 sub_main_001FD75C(Unk_001FD75C_Owner *self, Unk_001FD75C_Msg *msg, u32 kind, Unk_001FD75C_MessageId *out, const void *option)
{
    s32 index;
    nn::nex::Unk_ScopedRecursiveMutexLock lock(&data_0066E1FC);
    bool found = false;
    Unk_001FD75C_MessageId handle;
    u32 addSize = 0;
    u32 addCount = 0;
    if (!self->m_9) {
        s32 r = sub_main_001FEF20(self);
        if ((s32)(r & 0x80000000) < 0) {
            return r;
        }
    }
    if (self->m_4 == 0) {
        const s32 notOpened = 0xC8810BEA;
        return notOpened;
    }
    const s32 invalid = 0xC8810BEF;
    if (msg->m_c == 0) {
        return invalid;
    }
    u32 value;
    u32 length = 0;
    if ((s32)(sub_main_004A9DF4(msg, 2, &value, &length) & 0x80000000) < 0) {
        return invalid;
    }
    if (self->m_4 != msg->m_10) {
        const s32 err2 = 0xC8E1086B;
        return err2;
    }
    sub_main_00200AB8(msg, &handle);
    Unk_001FD75C_Meta meta;
    sub_main_004A9FA8(msg, &meta);
    if (!sub_main_004A9FBC(&handle)) {
        if (sub_main_004A992C(self, ToBool(kind), &handle) != -1) {
            found = true;
        }
    } else {
        Unk_001FD75C_Stamp stamp;
        sub_main_0014643C(&stamp);
        meta.m_date = DateOf(stamp.m_time);
    }
    if (msg->m_6c > 1 && msg->m_6d > 1) {
        const s32 err3 = 0xE0E10BEE;
        return err3;
    }
    u32 maxSize;
    u32 usedSize;
    u32 maxCount;
    u32 count;
    if (kind == 0) {
        if (!self->m_a) {
            maxSize = self->m_blocks[0].m_info.m_maxSize;
            usedSize = self->m_blocks[0].m_info.m_usedSize;
            maxCount = self->m_blocks[0].m_info.m_maxCount;
            count = self->m_blocks[0].m_info.m_count;
        } else {
            maxSize = self->m_new[0].m_maxSize;
            usedSize = self->m_new[0].m_usedSize;
            maxCount = self->m_new[0].m_maxCount;
            count = self->m_new[0].m_count;
        }
        if (self->m_blocks[0].m_info.m_maxEntrySize != 0 && msg->m_size > self->m_blocks[0].m_info.m_maxEntrySize) {
            const s32 err5 = 0xC8E10869;
            return err5;
        }
    } else {
        if (!self->m_b) {
            maxSize = self->m_blocks[1].m_info.m_maxSize;
            usedSize = self->m_blocks[1].m_info.m_usedSize;
            maxCount = self->m_blocks[1].m_info.m_maxCount;
            count = self->m_blocks[1].m_info.m_count;
        } else {
            maxSize = self->m_new[1].m_maxSize;
            usedSize = self->m_new[1].m_usedSize;
            maxCount = self->m_new[1].m_maxCount;
            count = self->m_new[1].m_count;
        }
        if (!Ask1(self) && msg->m_size > self->m_blocks[1].m_info.m_maxEntrySize) {
            const s32 err4 = 0xC8E10869;
            return err4;
        }
    }
    if (!(found)) {
        if (maxSize != 0 && msg->m_size + usedSize > maxSize) {
            const s32 err6 = 0xC8E10865;
            return err6;
        }
        addSize = msg->m_size;
    } else {
        index = sub_main_004A992C(self, kind, &handle);
        if (index != -1) {
            s32 index_in = index;
            Unk_001FD75C_Entry *entry = sub_main_004A985C(self, kind, index_in);
            u32 oldSize = entry ? entry->m_size : 0;
            if (maxSize != 0 && msg->m_size + (usedSize - oldSize) > maxSize) {
                const s32 err7 = 0xC8E10865;
                return err7;
            }
            addSize = msg->m_size - oldSize;
        }
    }
    if (maxCount != 0 && !found && count + 1 > maxCount) {
        const s32 err8 = 0xC8E10866;
        return err8;
    }
    if (!found) {
        addCount = 1;
    }
    void *buf = sub_main_00200B60(msg->m_size, 4);
    if (buf == 0) {
        const s32 err9 = 0xC8610BF3;
        return err9;
    }
    sub_main_004A9EF0(msg, buf);
    sub_main_00300CDC(buf, &meta, sizeof(meta));
    u8 id[8] = {0};
    if (!sub_main_004A9FBC(&handle)) {
        sub_main_004AA024(&handle, id);
    }
    s32 result = self->vf8(self->m_4, kind, id, 8, buf, msg->m_size, (u8 *)(&self->m_work));
    const void * option_in = option;
    if (option_in != 0) {
        s32 r = Flush(self, kind);
        if ((s32)(r & 0x80000000) < 0) {
            sub_main_00200A8C(buf);
            return r;
        }
    } else if (kind == 1) {
        BeginOut(self);
        if ((s32)(result & 0x80000000) >= 0) {
            self->m_new[1].m_usedSize += addSize;
            self->m_new[1].m_count += addCount;
        }
    } else {
        if (!self->m_a) {
            self->m_new[0] = self->m_blocks[0].m_info;
        }
        self->m_a = 1;
        if ((s32)(result & 0x80000000) >= 0) {
            self->m_new[0].m_usedSize += addSize;
            self->m_new[0].m_count += addCount;
        }
    }
    if ((s32)(result & 0x80000000) >= 0) {
        if (sub_main_004A9FBC(&handle)) {
            handle = Unk_001FD75C_MessageId(id);
            *out = handle;
        }
        if (kind == 1 && !found) {
            if ((s32)(self->vf10(self->m_4, &handle, 8, 2) & 0x80000000) >= 0) {
                sub_main_001FE1B8(self);
            }
        }
    }
    sub_main_00200A8C(buf);
    return result;
}
