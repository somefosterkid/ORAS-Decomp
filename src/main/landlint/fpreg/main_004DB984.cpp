//@flags: fpreg
//! 0x004DB984 sub_main_004DB984
#include "types.h"
#include "Vec3.h"
#include "main/RailSystemLine.h"
#include "main/RailSystemPlace.h"

extern "C" field_RailPoint *sub_main_004D7094(field_RailSystem *self, u32 id, u32 blockId);
extern "C" field_RailPoint *sub_main_004D5D90(field_RailSystem *self, u32 id, u32 blockId);
extern "C" s32 sub_main_004D61B8(field_RailSystem *self, f32 *outWidth, f32 *outLength, const Vec3 *pos, f32 scale,
                                 const field_RailLine *line, const field_RailPoint *a, const field_RailPoint *b,
                                 s32 noClip, Vec3 *outDir);
extern "C" u32 sub_main_004D54D8(field_RailSystem *self, field_RailPlace *place);
extern "C" void sub_main_004DBA6C(field_RailSystem *self, f32 *outX, f32 *outZ, u32 from, u32 to, f32 x, f32 z);

static __forceinline bool GetEnds(field_RailSystem *self, const field_RailLine *line, field_RailPoint *&to,
                                  field_RailPoint *&from)
{
    to = sub_main_004D7094(self, line->to, line->m_4);
    from = sub_main_004D5D90(self, line->from, line->m_4);
    return to != 0 && from != 0;
}

extern "C" s32 sub_main_004DB984(field_RailSystem *self, field_RailPlace *out, const Vec3 *pos,
                                 const field_RailLine *line, f32 scale, s32 noClip, Vec3 *outDir)
{
    field_RailPoint *to;
    field_RailPoint *from;
    if (!GetEnds(self, line, to, from)) {
        return 0;
    }
    f32 width;
    f32 length;
    if (!sub_main_004D61B8(self, &width, &length, pos, scale, line, to, from, noClip, outDir)) {
        return 0;
    }
    out->lineId = line->m_0;
    out->kind = line->kind;
    out->length = length;
    out->width = width;
    sub_main_004DBA6C(self, &out->width, &out->length, 1, sub_main_004D54D8(self, out), out->width, out->length);
    return 1;
}
