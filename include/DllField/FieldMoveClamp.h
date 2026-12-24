#ifndef INCLUDE_DLLFIELD_FIELDMOVECLAMP_H
#define INCLUDE_DLLFIELD_FIELDMOVECLAMP_H
#include "types.h"
#include "Vec3.h"

// The names are guesses; only the offsets and virtual slots used by DllField:0x0008CA44 are known.
struct FieldMoveSource {
    virtual void GetPosition(Vec3 *out);
    virtual void GetSecondVector(Vec3 *out);
    virtual void Unk_08();
    virtual f32 GetFrameCount();
};

struct FieldClampArea {
    f32 m_minZ;
    f32 m_maxZ;
    f32 m_minX;
    f32 m_maxX;
    u32 m_type;
};

struct FieldClampAreaList {
    u32 m_count;
    FieldClampArea m_areas[1];
};

struct FieldMoveClamp {
    FieldMoveSource *m_source;
    u8 m_mode;
    Vec3 m_pos;
    Vec3 m_14;
    Vec3 m_start;
    Vec3 m_end;
    s32 m_frame;
    s32 m_frames;
    FieldClampAreaList *m_list;
};
#endif
