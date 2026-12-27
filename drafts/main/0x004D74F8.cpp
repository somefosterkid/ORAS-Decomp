//@flags: fpreg
//! 0x004D74F8 sub_main_004D74F8
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "main/Unk_ResArrayBlock004DB1D8.h"
#include "main/Unk_main_003C9018.h"

extern const f32 data_005A4310;

extern "C" {
s32 sub_main_004D7A00(Unk_ResList004DB1D8 *list, const s32 *key, Unk_ResItem004DB1D8 **found08,
                      Unk_ResItem004DB1D8 **found0C, Unk_ResEntry004DB1D8 **foundEntry);
Unk_Node_003C9018 *sub_main_004D5D90(Unk_ResList004DB1D8 *list, u32 id, u32 blockId);
Unk_Node_003C9018 *sub_main_004D7094(Unk_ResList004DB1D8 *list, u32 id, u32 blockId);
void sub_main_004D7DA8(Unk_ResList004DB1D8 *list, const Unk_ResHit004DB1D8 *src, Unk_ResHit004DB1D8 *dst, u32 to);
void sub_main_003C9018(const Unk_Node_003C9018 *from, const Unk_Node_003C9018 *to, const Unk_ResItem004DB1D8 *curve,
                       Vec3 *outPos, f32 w, f32 along, f32 across, Vec3 *up, Vec3 *side, Vec3 *dir);
void sub_main_003C9D78(const Unk_Node_003C9018 *from, const Unk_Node_003C9018 *to, const Unk_ResItem004DB1D8 *curve,
                       Vec3 *outPos, f32 w, f32 along, f32 across, Vec3 *up, Vec3 *side, Vec3 *dir);
void sub_main_003C8E84(Unk_ResList004DB1D8 *list, const Unk_ResHit004DB1D8 *place, const Vec3 *pos, const Vec3 *up,
                       const Vec3 *side, const Vec3 *dir);
}

static inline bool Near(f32 a, f32 b, const f32 &eps) {
    return fabsf(a - b) <= eps;
}

static inline u32 FindPlace(const Unk_ResList004DB1D8 *list, const Unk_ResHit004DB1D8 *place) {
    for (u32 i = 0; i < 32; i++) {
        if (list->m_places[i].m_00 == place->m_00 && Near(list->m_places[i].m_08, place->m_08, data_005A4310) && Near(list->m_places[i].m_0C, place->m_0C, data_005A4310)) {
            return i;
        }
    }
    return 32;
}

static inline void Recall(const Unk_ResList004DB1D8 *list, u32 i, Vec3 *pos, Vec3 *up, Vec3 *side, Vec3 *dir) {
    if (i >= 32) {
        sub_00126174(0, 0, 0);
    }
    *pos = list->m_placePos[i];
    *up = list->m_placeUp[i];
    *side = list->m_placeSide[i];
    *dir = list->m_placeDir[i];
}

static inline RailVec3 Sum(Vec3 b, RailVec3 a) {
    return RailVec3(a.x + b.x, a.y + b.y, a.z + b.z);
}

extern "C" bool sub_main_004D74F8(Unk_ResList004DB1D8 *list, const Unk_ResHit004DB1D8 *place,
                                  const Unk_ResHit004DB1D8 *local, Vec3 *outPos, Vec3 *outUp, Vec3 *outSide,
                                  Vec3 *outDir) {
    bool found = false;
    RailVec3 pos(0.0f, 0.0f, 0.0f);
    RailVec3 up(0.0f, 0.0f, 1.0f);
    RailVec3 side(0.0f, 1.0f, 0.0f);
    RailVec3 dir(-1.0f, 0.0f, 0.0f);
    Unk_ResItem004DB1D8 *line;
    Unk_ResItem004DB1D8 *corner;
    Unk_ResEntry004DB1D8 *entry;
    if (sub_main_004D7A00(list, &place->m_00, &line, &corner, &entry)) {
        u32 i = FindPlace(list, place);
        if (i != 32) {
            Recall(list, i, &pos, &up, &side, &dir);
            found = true;
        } else if (line) {
            const Unk_Node_003C9018 *from = sub_main_004D5D90(list, line->m_08, entry->m_block->m_id);
            if (from) {
                const Unk_Node_003C9018 *to = sub_main_004D5D90(list, line->m_0C, entry->m_block->m_id);
                if (to) {
                    Unk_ResHit004DB1D8 turned;
                    if (!local) {
                        sub_main_004D7DA8(list, place, &turned, (u8)line->m_10);
                        local = &turned;
                    }
                    sub_main_003C9018(from, to, line, &pos, entry->m_block->m_04, local->m_08, local->m_0C, &up, &side, &dir);
                    pos = Sum(entry->m_pos, pos);
                    sub_main_003C8E84(list, place, &pos, &up, &side, &dir);
                    found = true;
                }
            }
        } else {
            const Unk_Node_003C9018 *to = sub_main_004D5D90(list, corner->m_08, entry->m_block->m_id);
            if (to) {
                const Unk_Node_003C9018 *from = sub_main_004D7094(list, corner->m_0C, (u16)entry->m_block->m_id);
                if (from) {
                    Unk_ResHit004DB1D8 turned;
                    if (!local) {
                        sub_main_004D7DA8(list, place, &turned, (u8)corner->m_10);
                        local = &turned;
                    }
                    sub_main_003C9D78(from, to, corner, &pos, entry->m_block->m_04, local->m_08, local->m_0C, &up, &side, &dir);
                    pos = Sum(entry->m_pos, pos);
                    sub_main_003C8E84(list, place, &pos, &up, &side, &dir);
                    found = true;
                }
            }
        }
    }
    *outPos = pos;
    if (outUp) {
        *outUp = up;
    }
    if (outSide) {
        *outSide = side;
    }
    if (outDir) {
        *outDir = dir;
    }
    return found;
}
