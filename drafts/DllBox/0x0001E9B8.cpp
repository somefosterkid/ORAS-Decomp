//@flags: fpreg
//! DllBox:0x0001E9B8 sub_DllBox_0001E9B8
#include "types.h"
#include "DllBox/Unk_DllBox_BoxMove.h"

extern "C" s32 sub_DllBox_00000180(s32 a0);
extern "C" u32 sub_DllBox_000001B0(Unk_004D3620 *party);
extern "C" Unk_DllBox_BoxMoveItem *sub_DllBox_00000220(void *mem, Unk_DllBox_BoxMoveHeap *heap, ...);
extern "C" void sub_DllBox_00000310(Unk_004D3620 *party, s32 index);
extern "C" void sub_DllBox_00000318(Unk_DllBox_BoxMoveView *view, s32 box, u32 slot, s32 tray);
extern "C" void sub_DllBox_00000320(Unk_DllBox_BoxMoveStore *store, s32 index, s32 tray);
extern "C" u32 sub_DllBox_000003D8(Unk_DllBox_BoxMoveStore *store, s32 tray);
extern "C" void sub_DllBox_00000538(Unk_004D3620 *party, Unk_DllBox_BoxMoveItem *item);
extern "C" void *sub_DllBox_00000540(u32 size, Unk_DllBox_BoxMoveHeap *heap, s32 mode);
extern "C" void sub_DllBox_00000638(Unk_DllBox_BoxMoveView *view, s32 tray, s32 box, u32 slot);
extern "C" void sub_DllBox_00000640(Unk_DllBox_BoxMoveStore *store, s32 tray, u32 slot);
extern "C" void sub_DllBox_00000948(Unk_004D3620 *party, u8 *order);
extern "C" void *sub_DllBox_00000958(Unk_004D3620 *party, u32 index);
extern "C" void sub_DllBox_00000960(Unk_DllBox_BoxMoveView *view, Unk_DllBox_BoxMoveItem *item, s32 box, u32 slot, s32 tray);
extern "C" u32 sub_DllBox_00000968(Unk_DllBox_BoxMoveStore *store, Unk_DllBox_BoxMoveHeap *heap);
extern "C" void sub_DllBox_00000970(Unk_DllBox_BoxMoveStore *store, Unk_DllBox_BoxMoveItem *item, s32 tray);
extern "C" void sub_DllBox_00000990(Unk_DllBox_BoxMoveStore *store, s32 tray, Unk_DllBox_BoxMoveHeap *heap);
extern "C" Unk_DllBox_BoxMoveItem *sub_DllBox_000009B0(void *mem, Unk_DllBox_BoxMoveHeap *heap, void *data);
extern "C" Unk_DllBox_BoxMoveItem *sub_DllBox_000009B8(void *mem, Unk_DllBox_BoxMoveHeap *heap, s32 tray);
extern "C" void sub_DllBox_000009C0(Unk_DllBox_BoxMoveView *view, s32 box, u32 slot, s32 dstBox, u32 dstSlot, u32 width, u32 height, s32 tray, Unk_DllBox_BoxMoveHeap *heap);
extern "C" void sub_DllBox_0000CDBC(Unk_DllBox_BoxMove *self, Unk_DllBox_BoxMoveItem *item, u32 slot);

static __forceinline u32 RowStride(const u32 &slot, s32 box) {
    if (!(slot < 0x1e && box != 0xff)) {
        return 2;
    }
    return 6;
}

static __forceinline void Call1(Unk_DllBox_BoxMove * a0, Unk_DllBox_BoxMoveItem * a1, u32 a2) { sub_DllBox_0000CDBC(a0, a1, a2); }
extern "C" void sub_DllBox_0001E9B8(Unk_DllBox_BoxMove *self, s32 tray, s32 srcBox, u32 srcSlot, u32 width, u32 height, s32 dstBox, u32 dstSlot) {
    u16 srcStride = RowStride(srcSlot, srcBox);
    u16 dstStride = RowStride(dstSlot, dstBox);
    self->m_10 = 0;
    if (srcSlot >= 0x1e) {
        if (dstSlot >= 0x1e) {
            u8 order[12];
            for (u32 i = 0; i < sub_DllBox_000001B0(self->m_0); i++) {
                order[i] = i;
            }
            for (s32 i_2 = sub_DllBox_000001B0(self->m_0); i_2 < 12; i_2++) {
                order[i_2] = 0xff;
            }
            for (u32 y = 0; y < height; y++) {
                for (u32 x = 0; x < width; x++) {
                    u32 index = srcSlot + y * srcStride + x - 0x1e;
                    if (sub_DllBox_000001B0(self->m_0) > index) {
                        order[index] = 0xff;
                        order[sub_DllBox_000001B0(self->m_0) + index] = index;
                    }
                }
            }
            for (s32 i_3 = 0; i_3 < 11; i_3++) {
                if (order[i_3] == 0xff) {
                    for (s32 j = i_3 + 1; j < 12; j++) {
                        if (order[j] != 0xff) {
                            order[i_3] = order[j];
                            order[j] = 0xff;
                            break;
                        }
                    }
                }
            }
            sub_DllBox_00000948(self->m_0, order);
        } else {
            Unk_DllBox_BoxMoveItem *items[6] = { 0 };
            for (u32 y = 0; height > y; y++) {
                for (u32 x = 0; x < width; x++) {
                    u32 index = srcSlot + y * srcStride + x - 0x1e;
                    if (sub_DllBox_000001B0(self->m_0) > index) {
                        void *data = sub_DllBox_00000958(self->m_0, index);
                        void *mem = sub_DllBox_00000540(sizeof(Unk_DllBox_BoxMoveItem), self->m_14, 1);
                        items[index] = mem ? sub_DllBox_000009B0(mem, self->m_14, data) : 0;
                    }
                }
            }
            for (s32 i_4 = 5; i_4 >= 0; i_4--) {
                if (items[i_4]) {
                    sub_DllBox_00000310(self->m_0, i_4);
                }
            }
            if (dstBox == 0xff) {
                u32 slot = sub_DllBox_00000968(self->m_8, self->m_14);
                self->m_c = dstBox;
                for (s32 i_5 = 0; i_5 < 6; i_5++) {
                    if (items[i_5]) {
                        sub_DllBox_0000CDBC(self, items[i_5], slot);
                        slot++;
                        sub_DllBox_00000970(self->m_8, items[i_5], (u8)tray);
                    }
                }
            } else {
                self->m_c = dstBox;
                for (u32 y = 0; y < height; y++) {
                    for (u32 x = 0; x < width; x++) {
                        u32 index = srcSlot + y * srcStride + x - 0x1e;
                        if (items[index]) {
                            u32 slot = y * dstStride + (dstSlot + x);
                            u32 index_in = index;
                            Call1(self, items[index_in], slot);
                            sub_DllBox_00000960(self->m_4, items[index_in], dstBox, slot, tray);
                        }
                    }
                }
            }
            for (s32 i_6 = 0; i_6 < 6; i_6++) {
                if (items[i_6]) {
                    items[i_6]->vf2();
                }
            }
        }
    } else {
        if (srcBox == 0xff) {
            u32 count = sub_DllBox_000003D8(self->m_8, tray);
            Unk_DllBox_BoxMoveItem *items[6] = { 0 };
            for (u32 y = 0; y < height; y++) {
                for (u32 x = 0; x < width; x++) {
                    u32 index = y * srcStride + (srcSlot + x);
                    if (index < count) {
                        sub_DllBox_00000640(self->m_8, tray, index);
                        void *mem = sub_DllBox_00000540(sizeof(Unk_DllBox_BoxMoveItem), self->m_14, 1);
                        items[index] = mem ? sub_DllBox_000009B8(mem, self->m_14, tray) : 0;
                    }
                }
            }
            s32 i_7 = 5;
            while (i_7 >= 0) {
                if (items[i_7]) {
                    sub_DllBox_00000320(self->m_8, i_7, tray);
                }
                i_7--;
            }
            if (dstSlot >= 0x1e) {
                for (s32 i_8 = 0; i_8 < 6; i_8++) {
                    if (items[i_8]) {
                        void *mem = sub_DllBox_00000540(sizeof(Unk_DllBox_BoxMoveItem), self->m_14, 1);
                        Unk_DllBox_BoxMoveItem *item = mem ? sub_DllBox_00000220(mem, self->m_14, items[i_8]) : 0;
                        sub_DllBox_00000538(self->m_0, item);
                        if (item) {
                            item->vf2();
                        }
                    }
                }
            } else if (dstBox == 0xff) {
                for (s32 i_9 = 0; i_9 < 6; i_9++) {
                    if (items[i_9]) {
                        sub_DllBox_00000970(self->m_8, items[i_9], tray);
                    }
                }
            } else {
                for (u32 y = 0; y < height; y++) {
                    for (u32 x = 0; x < width; x++) {
                        u32 index = y * srcStride + (srcSlot + x);
                        if (items[index]) {
                            sub_DllBox_00000960(self->m_4, items[index], dstBox, y * dstStride + (dstSlot + x), tray);
                        }
                    }
                }
            }
            for (s32 i_10 = 0; i_10 < 6; i_10++) {
                if (items[i_10]) {
                    items[i_10]->vf2();
                }
            }
            return;
        } else if (dstSlot >= 0x1e) {
            for (u32 y = 0; y < height; y++) {
                for (u32 x = 0; x < width; x++) {
                    u32 slot = y * srcStride + (srcSlot + x);
                    sub_DllBox_00000638(self->m_4, tray, srcBox, slot);
                    if (sub_DllBox_00000180(tray) == 0) {
                        void *mem = sub_DllBox_00000540(sizeof(Unk_DllBox_BoxMoveItem), self->m_14, 1);
                        Unk_DllBox_BoxMoveItem *item = mem ? sub_DllBox_00000220(mem, self->m_14, tray) : 0;
                        sub_DllBox_00000538(self->m_0, item);
                        if (item) {
                            item->vf2();
                        }
                        sub_DllBox_00000318(self->m_4, srcBox, slot, tray);
                    }
                }
            }
            return;
        }
        if (dstBox == 0xff) {
            for (u32 y = 0; y < height; y++) {
                for (u32 x = 0; x < width; x++) {
                    u32 slot = y * srcStride + (srcSlot + x);
                    sub_DllBox_00000638(self->m_4, tray, srcBox, slot);
                    if (sub_DllBox_00000180(tray) == 0) {
                        sub_DllBox_00000990(self->m_8, tray, self->m_14);
                        sub_DllBox_00000318(self->m_4, srcBox, slot, tray);
                    }
                }
            }
        } else {
            sub_DllBox_000009C0(self->m_4, srcBox, srcSlot, dstBox, dstSlot, width, height, tray, self->m_14);
        }
    }
}
