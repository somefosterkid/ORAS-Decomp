// What the archive check sub_main_0033AE48 works on.
#ifndef INCLUDE_MAIN_UNK_MAIN_ARCCHECKTYPES_H
#define INCLUDE_MAIN_UNK_MAIN_ARCCHECKTYPES_H
#include <stddef.h>
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_main_EventRequest.h"
#include "Unk_main_vtable_005DCC20.h"
#include "Unk_main_vtable_005DF984.h"

struct Unk_main_ExtArcInfo {
    u8 unk_00[0x468];
    u32 m_468;
};
struct Unk_main_ExtArc {
    Unk_main_ExtArcInfo *m_00;
};

extern "C" Unk_main_ExtArc *sub_main_0010E090(Unk_main_EventContext *ctx);
extern "C" void *sub_main_0010E080(Unk_main_EventContext *ctx);
extern "C" void *sub_main_00117550(void *device, u32 index);
extern "C" u32 sub_main_00128768(void);
extern "C" u32 sub_main_0045DA04(u8 *save, Unk_main_Heap *heap);
extern "C" u32 sub_main_001E7378(Unk_main_EventWorld *world, Unk_main_Heap *heap);
extern "C" u32 sub_main_001EA8F8(Unk_main_ExtArc *arc, Unk_main_Heap *heap);
extern "C" void sub_main_001EA310(Unk_main_ExtArc *arc, Unk_main_Heap *heap);
extern "C" u32 sub_main_004EA240(u8 *record);
extern "C" u32 sub_main_004EA28C(u8 *record);
extern "C" u32 sub_main_004EAA90(u8 *record);   // returns the byte at 0x35
extern "C" void sub_main_0033A628(u32 a, Unk_main_Heap *heap, u32 b);
extern "C" u32 sub_main_001F4B34(Unk_main_EventWorld *world);
extern "C" u32 sub_main_001E7B40(Unk_main_EventWorld *world);
extern "C" void sub_main_00370394(u8 *record, u32 a, void *pad, void *touch);
extern "C" u32 sub_main_004C8604(void *pad, u32 mask, u32 index);
extern "C" u32 sub_main_00107540(Unk_main_Heap *heap);
extern "C" void sub_main_0048B078(u32 a);
extern "C" void sub_main_0048B04C(void);
extern "C" void sub_main_003695F4(void *owner, u8 *status);
extern "C" void sub_main_003692F0(void *owner, Unk_main_ArcFlags *flags);
extern "C" u32 sub_main_004A6E48(Unk_main_EventContext *ctx);
extern "C" void sub_main_00102A56(wchar_t *out, const wchar_t *text, u32 n);
extern "C" void sub_main_00102868(wchar_t *out, u32 n, const wchar_t *format, u32 value);
extern "C" void sub_00126174(u32 level, const wchar_t *text);
extern "C" const wchar_t data_0057A9A0[];
extern "C" const wchar_t data_0057A9AC[];

static __forceinline void PrintText(wchar_t *buf, const wchar_t *text) {
    sub_00126174(3, text);
    sub_main_00102A56(buf, text, 0x80);
}
#endif
