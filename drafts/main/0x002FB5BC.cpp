//@flags: O2
//! 0x002FB5BC sub_main_002FB5BC
#include "types.h"
#include "nw_gfx_ResSizedObject_g6t931.h"
#include "nw_os_MemorySizeCalculator_g6t921.h"
#include "main/Unk_sub_main_002FB5BC.h"

using nw::os::MemorySizeCalculator;
using namespace nw::gfx;

// adds up the memory of a scene node with an optional block (names are ours): the object, the callbacks at alignment
// 0x20, the children array, the animation bindings and a second array with one word per child
static __forceinline MemorySizeCalculator &AddBlock(MemorySizeCalculator &size, u32 bytes)
{
    u32 end = size.m_Size + size.m_Alignment;
    size.m_Size = ((end - 1) & ~(size.m_Alignment - 1)) + bytes;
    return size;
}
// the size after one more block, not stored yet
static __forceinline u32 SizeWith(u32 bytes, MemorySizeCalculator &size)
{
    u32 end = size.m_Size + size.m_Alignment;
    return ((end - 1) & ~(size.m_Alignment - 1)) + bytes;
}
// the same with both members read inside the expression
static __forceinline u32 SizeWithRead(MemorySizeCalculator &size, u32 bytes)
{
    return ((size.m_Size + size.m_Alignment - 1) & ~(size.m_Alignment - 1)) + bytes;
}
static __forceinline void SetAlignment(MemorySizeCalculator &size, u32 alignment)
{
    size.m_Alignment = alignment;
    size.m_MaxAlignment = size.m_MaxAlignment >= alignment ? size.m_MaxAlignment : alignment;
}
static __forceinline void AddPointerArray(MemorySizeCalculator &calculator, s32 count)
{
    u32 total;
    if (count == 0) {
        total = SizeWith(0x14, calculator);
    } else {
        total = SizeWith(count * 4, AddBlock(calculator, 0x14));
    }
    calculator.m_Size = total;
}
static __forceinline void AddPointerArrayTail(MemorySizeCalculator &calculator, s32 count)
{
    u32 total = SizeWithRead(calculator, 0x14);
    if (count != 0) {
        calculator.m_Size = total;
        total = SizeWithRead(calculator, count * 4);
    }
    calculator.m_Size = total;
}
static __forceinline void AddAnimBinding(MemorySizeCalculator &calculator, s32 count, s32 objects)
{
    u32 total = SizeWithRead(calculator, 0x2c);
    calculator.m_Size = total;
    total = SizeWithRead(calculator, count * 4);
    calculator.m_Size = total;
    calculator.m_Size = SizeWithRead(calculator, objects * 4);
}
static __forceinline void AddOption(MemorySizeCalculator &calculator, const ResSizedOptionData *option)
{
   if (option != 0) {
        return;
    }
    if (!option->m_Enabled) {
        return;
    }
    switch (option->m_Kind) {
    case (s32)0x80000000:
        AddBlock(calculator, 0x1c);
        return;
    case 0x20000000:
        AddBlock(calculator, 0x24);
        return;
    case 0x10000000:
        AddBlock(calculator, 8);
    case 0x08000000:
        AddBlock(calculator, 0x18);
        return;
    case 0x04000000:
    case 0x40000000:
        AddBlock(calculator, 0x28);
        return;
    }
}
static __forceinline void AddSceneNode(MemorySizeCalculator &calculator, ResSizedObjectData *resource, SizeDescription description, s32 count, s32 callbacks, s32 animObjects)
{
    u32 previous = calculator.m_Alignment;
    {
    calculator.m_Alignment = 0x20;
    calculator.m_MaxAlignment = calculator.m_MaxAlignment >= 0x20 ? calculator.m_MaxAlignment : 0x20;
    }
    AddBlock(calculator, callbacks * 4);
    SetAlignment(calculator, previous);
    AddPointerArray(calculator, count);
    if (description.m_WithParts && resource != 0 && resource->m_Parts.m_Count != 0) {
        AddAnimBinding(calculator, resource->m_Parts.m_Count, resource->m_Parts.m_Count * animObjects);
    }
    AddPointerArrayTail(calculator, count);
}

static __forceinline void AddTransformNode(MemorySizeCalculator &calculator, ResSizedObjectData *resource, SizeArgs args)
{
    SizeDescription description;
    description.m_00 = args.m_Desc.m_00;
    description.m_WithParts = args.m_Desc.m_WithParts;
    AddSceneNode(calculator, resource, description, args.m_Count, args.m_HeaderWords, args.m_PartWords);
}

extern "C" void sub_main_002FB5BC(MemorySizeCalculator *calculator, ResSizedObjectData *resource, const SizeArgs &description) {
    nw::os::MemorySizeCalculator *calculator_t = (nw::os::MemorySizeCalculator *)calculator;
    if (resource->m_FlagC0) {
        calculator_t->Add(0x20);
    }
    AddOption(*calculator, ResOffset<ResSizedOptionData>(&resource->m_Option.m_Offset));
    AddBlock(*calculator, 0x188);
    AddTransformNode(*calculator, resource, description);
}
