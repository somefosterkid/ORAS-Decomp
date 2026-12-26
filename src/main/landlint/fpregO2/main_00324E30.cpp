//@flags: fpregO2
//! 0x00324E30 sub_main_00324E30
#include "types.h"

#include "nw/lyt/ResBlockSet.h"
#include "nw_ut_MoveArray_g6t697.h"
extern nw::os::IAllocator *data_006173B4;
extern "C" void *sub_main_00322DD8(void *, const void *, u32);
extern "C" void *sub_main_003265A4(void *, const void *, const nw::lyt::ResBlockSet *, u32);
extern "C" void *sub_main_00326BE8(void *, const void *, const nw::lyt::ResBlockSet *, u32);
extern "C" void *sub_main_003275BC(void *, const void *, const nw::lyt::ResBlockSet *, int, u32);
extern "C" void *sub_main_003278D4(void *, const void *, const nw::lyt::ResBlockSet *, u32);
static inline void *AllocFrom(nw::os::IAllocator *const &allocator, u32 size, u8 alignment) { return allocator->Alloc(size, alignment); }
static inline void *AllocPane(u32 size) { return AllocFrom(data_006173B4, size, 4); }
static inline void *NewPane(const void *block, u32 a4)
{
    void *pane = AllocPane(0xD4);
    if (pane != 0)
        return sub_main_00322DD8(pane, block, a4);
    return pane;
}
static inline void *NewPicture(const void *block, nw::lyt::ResBlockSet set, u32 a4)
{
    void *pane = AllocPane(0x158);
    if (pane != 0)
        pane = sub_main_00326BE8(pane, block, &set, a4);
    return pane;
}
static inline void *NewWindow(const void *block, nw::lyt::ResBlockSet set, u32 a4)
{
    void *pane = AllocPane(0x16C);
    if (pane != 0)
        pane = sub_main_003265A4(pane, block, &set, a4);
    return pane;
}
static inline void *NewBounding(const void *block, nw::lyt::ResBlockSet set, u32 a4)
{
    void *pane = AllocPane(0xD4);
    if (pane != 0) {
        pane = sub_main_003278D4(pane, block, &set, a4);
    }
    return pane;
}
static inline void *NewTextBox(const void *block, nw::lyt::ResBlockSet set, int extra, u32 a4)
{
    void *pane = AllocPane(0x108);
    if (pane != 0) {
        pane = sub_main_003275BC(pane, block, &set, extra, a4);
    }
    return pane;
}
extern "C" void *sub_main_00324E30(void *, s32 kind, const void *block, const nw::lyt::ResBlockSet *blocks, u32 a4)
{
    const void *block_s2 = block;  // needed for the match
    const void *block_s = block;  // needed for the match
    switch (kind) {
    case 0x316E6170:
        // 'pan1'
        return NewPane(block_s2, a4);
    case 0x31636970:
        // 'pic1'
        return NewPicture(block_s, *blocks, a4);
    case 0x31747874:
        // 'txt1'
        {
            nw::lyt::ResBlockSet set = *blocks;
            return NewTextBox(block_s, set, 0, a4);
        }
    case 0x31646E77:
        // 'wnd1'
        return NewWindow(block_s, *blocks, a4);
    case 0x31646E62:
        // 'bnd1'
        return NewBounding(block_s, *blocks, a4);
    }
    return 0;
}
