//! 0x002F11EC sub_main_002F11EC
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#include "main/Mtx34Identity.h"
#include "nw_ut_MoveArray_g6t697.h"
extern "C" u32 sub_main_002FF220(const u8 *);
extern "C" void sub_main_00300CDC(u8 *, const u8 *, u32);

static inline u8 *Alloc(nw::os::IAllocator *heap, u32 size) {
    return static_cast<u8 *>(heap->Alloc(size, 4));
}

static inline void Fill(u8 *p, u32 size, const u8 &value) {
    for (; size != 0; size--) {
        *p++ = value;
    }
}
static inline void Zero(u8 *p, u32 size) {
    Fill(p, size, 0);
}

static inline u8 *AllocZeroed(nw::os::IAllocator *heap, u32 size, const u8 &value) {
    u8 *p = Alloc(heap, size);
    Fill(p, size, value);
    return p;
}

static inline void SetOffset(s32 *rel, const u8 *p) {
    if (p == 0) {
        *rel = 0;
    } else {
        *rel = (s32)(p - reinterpret_cast<const u8 *>(rel));
    }
}

static __forceinline void Step1(nw::os::IAllocator *arg0, u8 *group) {
    u8 *second = Alloc(arg0, 0x10);
        Zero(second, 0x10);
        M2C_FIELD(second, u32 *, 4) = 0;
        M2C_FIELD(second, u32 *, 0) = 0x40000000;
        M2C_FIELD(second, u32 *, 0xC) = 0;
        {
            s32 *rel = &M2C_FIELD(group, s32 *, 8);
            if (second == 0) {
                *rel = 0;
            } else {
                *rel = (s32)(second - reinterpret_cast<const u8 *>(rel));
            }
        }
}
static __forceinline void Step2(nw::os::IAllocator *arg0, const u8 *arg1, u8 *node, s32 *nameOffset, u8 *name, u32 length) {
    if (arg1 != 0) {
        u32 n = sub_main_002FF220(arg1);
        if (n < 0x100) {
            length = n;
        }
        name = Alloc(arg0, length + 1);
        sub_main_00300CDC(name, arg1, length);
        name[length] = 0;
    }
    SetOffset(nameOffset, name);
    M2C_FIELD(node, u32 *, 0x20) = 0;
}
static __forceinline u8 * Step3(nw::os::IAllocator *arg0, u8 *node_self, u8 *first) {
    {
        u8 *group = Alloc(arg0, 0xC);
    u8 *group_s = group;
        Zero(group, 0xC);
        Step1(arg0, group_s);
        M2C_FIELD(group_s, u32 *, 0) = 0;
        M2C_FIELD(group_s, u32 *, 4) = 0;
        SetOffset(&M2C_FIELD(node_self, s32 *, 0x118), first);
        SetOffset(&M2C_FIELD(node_self, s32 *, 0x11C), group_s);
    }
    return node_self;
}
static inline u8 * Part_sub_main_002F11EC(nw::os::IAllocator *arg0, const u8 *arg1, u8 *node, u8 *node_self, s32 *nameOffset) {
    u8 *name = 0;
    u32 length = 0x100;
    Step2(arg0, arg1, node, nameOffset, name, length);
    M2C_FIELD(node_self, u32 *, 0x24) = 0;
    M2C_FIELD(node_self, u32 *, 0x28) = 0;
    f32 h0 = 1.0f;
    M2C_FIELD(node_self, u32 *, 0x2C) = 0;
    f32 h0_1 = 0.0f;
    M2C_FIELD(node_self, f32 *, 0x30) = 1.0f;
    M2C_FIELD(node_self, f32 *, 0x34) = 1.0f;
    u8 * h0_0 = node_self;
    M2C_FIELD(h0_0, f32 *, 0x38) = h0;
    M2C_FIELD(node_self, f32 *, 0x3C) = 0.0f;
    M2C_FIELD(node_self, f32 *, 0x40) = h0_1;
    M2C_FIELD(node_self, f32 *, 0x44) = 0.0f;
    M2C_FIELD(node_self, f32 *, 0x48) = 0.0f;
    M2C_FIELD(node_self, f32 *, 0x4C) = 0.0f;
    M2C_FIELD(node_self, f32 *, 0x50) = 0.0f;
    M2C_FIELD(node_self, Mtx34 *, 0x84) = Mtx34Identity();
    u8 * node_c = node_self;
    M2C_FIELD(node_c, u32 *, 0x18) |= 1;
    u8 *first = Alloc(arg0, 0x10);
    Zero(first, 0x10);
    M2C_FIELD(first, u32 *, 0xC) = 0;
    M2C_FIELD(first, u32 *, 0) = 0x40000000;
    M2C_FIELD(first, u32 *, 4) = 0;
    return Step3(arg0, node_self, first);
}
extern "C" u8 *sub_main_002F11EC(nw::os::IAllocator *arg0, const u8 *arg1) {
    u8 *node = AllocZeroed(arg0, 0x134, 0);
    u8 * node_self = node;
    M2C_FIELD(node_self, u32 *, 0) = 0x400000A2;
    M2C_FIELD(node_self, u32 *, 4) = 0x4E465443;
    M2C_FIELD(node_self, u32 *, 8) = 0x07010000;
    M2C_FIELD(node_self, u32 *, 0x10) = 0;
    M2C_FIELD(node_self, u32 *, 0x14) = 0;
    s32 *nameOffset = &M2C_FIELD(node_self, s32 *, 0xC);
    return Part_sub_main_002F11EC(arg0, arg1, node, node_self, nameOffset);
}