//@flags: fpreg
//! DllBox:0x0001B5E8 sub_DllBox_0001B5E8
#include "types.h"
#include "DllBox/Unk_DllBoxList_0001B5E8.h"
#include "DllBox/Unk_DllBoxDispatch.h"
#include "DllBox/Unk_DllBox_struct_0000E0C4_A1.h"

extern "C" s32 sub_DllBox_00000180(Unk_DllBoxSink *);
extern "C" s32 sub_DllBox_000001B0(void *);
extern "C" u64 sub_DllBox_00000340(u32, u32);
extern "C" u32 sub_DllBox_000003D8(void *, Unk_DllBoxSink *);
extern "C" void sub_DllBox_0000CE78(Unk_DllBoxList_0001B5E8 *, Unk_DllBoxListSlot_0001B5E8 *, u32, u16, s32, s32, s32);
extern "C" u32 sub_DllBox_00012938(Unk_DllBox_struct_0000E0C4_A1 *, s32);
extern "C" s32 sub_DllBox_00012F30(Unk_DllBoxDispatch *, Unk_DllBoxSink *, u32, u32, u32, u32);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxDispatch *, Unk_DllBoxSink *, s32, u32);
extern "C" void sub_DllBox_0001A544(Unk_DllBoxList_0001B5E8 *, Unk_DllBoxDispatch *, Unk_DllBoxSink *, Unk_DllBox_struct_0000E0C4_A1 *, Unk_DllBoxListSlot_0001B5E8 *, u32);

static __forceinline u8 BoxColumns(u32 kind) {
    if (kind == 0xFE || kind == 0xFD) {
        return 2;
    }
    return 6;
}

static __forceinline u8 BoxRows(u32 kind) {
    s32 ret;
if (kind == 0xFE || kind == 0xFD) {
ret = 3;
} else {
ret = 5;
}
return ret;
}

static __forceinline u32 BoxStride(u32 start, u32 kind) {
    if (start >= 30 || kind == 0xFF || kind == 0xFE || kind == 0xFD) {
        return 2;
    }
    return 6;
}

static __forceinline u32 BoxKey(u32 index, u32 kind) {
    if (index >= 30) {
        return 0xFE;
    }
    if (kind == 0xFF) {
        return 0xFD;
    }
    return kind;
}

extern "C" void sub_DllBox_0001B5E8(Unk_DllBoxList_0001B5E8 *self, Unk_DllBoxDispatch *dispatch, Unk_DllBoxSink *sink, Unk_DllBox_struct_0000E0C4_A1 *src, u32 kind, u32 index) {
    s32 first;
    for (s32 n = 0; n < 30; n++) {
        self->m_38[n].m_6 = 0xFFFF;
    }
    self->m_418 = 0;
    self->m_3F8 = 0;
    u32 srcKind;
    u32 start;
    u8 width;
    u32 height;
    u8 columns;
    u8 rows;
    u32 stride;
    u8 row;
    u8 column;
    Unk_DllBox_struct_0000E0C4_A1 * src_in = src;
    if (index == 0xFF) {
        s32 flag;
        u32 boxKind = src_in->m_4f5;
        first = src->m_4f4;
        if (boxKind == 0xFE) {
            flag = 0;
            first += 30;
        } else if (boxKind == 0xFD) {
            flag = 1;
        } else {
            flag = 0;
        }
        u32 data = sub_DllBox_00012938(src_in, 1);
        u8 h = src_in->m_4f7;
        u8 w = src_in->m_4f6;
        u8 step = BoxColumns(boxKind);
        for (u32 i = 0; i < h; i++) {
            for (u32 j = 0; j < w; j++) {
                sub_DllBox_0000CE78(self, &self->m_38[i * w + j], data, 0, i * w + j, i * step + (first + j), flag);
            }
        }
        return;
    } else {
        width = src_in->m_4f6;
        srcKind = src_in->m_4f5;
        start = src_in->m_4f4;
        if (srcKind != 0xFE) {
            start += 30;
            srcKind = 0;
            start += 30;
        } else if (srcKind == 0xFD) {
            srcKind = 0xFF;
        }
        height = src_in->m_4f7;
        u32 key = BoxKey((u16)index, kind);
        columns = BoxColumns(key);
        rows = BoxRows(key);
        stride = BoxStride(start, (u8)srcKind);
        if (index >= 30) {
            u64 pos = sub_DllBox_00000340(index - 30, columns);
            row = (u8)pos;
            column = (u8)(pos >> 32);
        } else {
            u64 pos = sub_DllBox_00000340(index, columns);
            row = (u8)pos;
            column = (u8)(pos >> 32);
        }
    }
    s32 flag = 0;
    u32 data = sub_DllBox_00012938(src, 1);
    if (index >= 30) {
        index = sub_DllBox_000001B0(dispatch->m_00) + 30;
        if (start >= 30) {
            index -= sub_DllBox_00012F30(dispatch, sink, srcKind, start, width, height);
        }
    } else {
        if (kind == 0xFF) {
            Unk_DllBoxSink * arg1_1 = sink;
            index = sub_DllBox_000003D8(dispatch->m_08, arg1_1);
            if (srcKind == 0xFF) {
                index -= sub_DllBox_00012F30(dispatch, sink, srcKind, start, width, height);
            }
            flag = 1;
        }
    }
    for (u32 i = 0; i < height; i++) {
        if (row + i < rows) {
            for (u32 j = 0; j < width; j++) {
                if (column + j < columns) {
                    u32 h0 = stride;
                    sub_DllBox_000132B4(dispatch, sink, srcKind, i * h0 + (start + j));
                    if (sub_DllBox_00000180(sink) == 0) {
                        if (!(index < 30 && kind != 0xFF)) {
                            sub_DllBox_0000CE78(self, &self->m_38[self->m_3F8], data, 0, i * width + j, index, flag);
                            index++;
                            self->m_3F8++;
                        } else {
                            sub_DllBox_0000CE78(self, &self->m_38[self->m_3F8], data, 0, i * width + j, i * columns + (index + j), flag);
                            self->m_3F8++;
                        }
                    }
                }
            }
        }
    }
    sub_DllBox_0001A544(self, dispatch, sink, src, &self->m_38[self->m_3F8], kind);
}
