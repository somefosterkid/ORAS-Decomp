//@flags: fpreg
//! 0x00418168 sub_main_00418168
#include "types.h"
#include "Unk_Rec48_002CD3C4.h"
#include "main/Unk_main_flow_002CD1D8_A0.h"

extern "C" {
// reads the header of a two-image file
bool sub_main_002CD3C4(Unk_main_flow_002CD1D8_A0 *self, Unk_Rec48_002CD3C4 *header, const u8 *data, u32 size);
// copies one entry of the header's image table
bool sub_main_002CD2B4(Unk_Rec20_002CD2B4 *entry, const Unk_Rec48_002CD3C4 *header, s32 index);
// decodes one image, scaled down by 1 << shift; the result is the decoded size or 0
u32 sub_main_002CD6C4(Unk_main_flow_002CD1D8_A0 *self, u8 *dst, u32 dstSize, const u8 *src, u32 srcSize, u32 width, u32 height, s32 format, s32 flag, u32 shift);
// the same without scaling
u32 sub_main_002CD61C(Unk_main_flow_002CD1D8_A0 *self, u8 *dst, u32 dstSize, const u8 *src, u32 srcSize, u32 width, u32 height, s32 format, s32 flag);
}

static inline void SetFlag(Unk_main_flow_002CD1D8_A0 *self, const u32 &flag) {
    if (self->m_4 != 0) self->m_c = flag;
}

static inline void SetLimit(Unk_main_flow_002CD1D8_A0 *self, u32 limit) {
    if (self->m_4 != 0 && limit <= 0x10000) self->m_8 = limit;
}

static inline bool ReadHeader(Unk_main_flow_002CD1D8_A0 *self, Unk_Rec48_002CD3C4 &header, const u8 *data, u32 size) {
    return sub_main_002CD3C4(self, &header, data, size) && header.m_22 != 0;
}

static inline bool FindImage(const Unk_Rec48_002CD3C4 &header, const s32 &index, const u8 *data, u32 size, Unk_Rec20_002CD2B4 &entry, const u8 *&image, u32 &length) {
    if (!sub_main_002CD2B4(&entry, &header, index)) return false;
    length = entry.m_4;
    const u8 *end = data + size;
    const u8 *data_s = data;
    const u8 *start = data_s + entry.m_8;
    if (data_s > start || &start[length] > end) return false;
    image = start;
    return true;
}

//! 0x00418168 sub_main_00418168
extern "C" u32 sub_main_00418168(Unk_main_flow_002CD1D8_A0 *self, u8 *leftDst, u8 *rightDst, u32 dstSize, const u8 *data, u32 size,
                                 u32 width, u32 height, u32 limit, s32 format, u32 shift) {
    u32 limit_c41 = limit;
    Unk_Rec48_002CD3C4 header;
    Unk_Rec20_002CD2B4 leftEntry;
    Unk_Rec20_002CD2B4 rightEntry;
    if (!ReadHeader(self, header, data, size)) return 0;
    if (header.m_28 < 2) return 0;
    s32 leftIndex = 0;
    s32 rightIndex = 1;
    const u8 *leftData;
    u32 leftSize;
    const u8 *rightData;
    u32 rightSize;
    if (!FindImage(header, leftIndex, data, size, leftEntry, leftData, leftSize)) return 0;
    if (!FindImage(header, rightIndex, data, size, rightEntry, rightData, rightSize)) return 0;

    u32 left = 0;
    u32 right = 0;
    if (shift == 0) {
        if (rightDst != 0) {
            SetFlag(self, 1);
            SetLimit(self, limit_c41);
            right = sub_main_002CD61C(self, rightDst, dstSize, rightData, rightSize, width, height, format, 0);
        }
        if (leftDst != 0) {
            SetFlag(self, 1);
            SetLimit(self, limit_c41);
            left = sub_main_002CD61C(self, leftDst, dstSize, leftData, leftSize, width, height, format, 0);
        }
    } else {
        height <<= shift;
        width <<= shift;
        if (rightDst != 0) {
            SetFlag(self, 1);
            SetLimit(self, limit_c41);
            u32 a_34 = width;
            right = sub_main_002CD6C4(self, rightDst, dstSize, rightData, rightSize, a_34, height, format, 0, shift);
        }
        if (leftDst != 0) {
            SetFlag(self, 1);
            SetLimit(self, limit_c41);
            left = sub_main_002CD6C4(self, leftDst, dstSize, leftData, leftSize, width, height, format, 0, shift);
        }
    }
    if (rightDst != 0 && leftDst != 0) {
        if (left != right) return 0;
        return left;
    }
    return left < right ? right : left;
}
