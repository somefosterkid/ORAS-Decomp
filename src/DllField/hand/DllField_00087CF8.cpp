//@flags: fpreg
//! DllField:0x00087CF8 sub_DllField_00087CF8
#include "types.h"
#include "Vec3f.h"
#include "Vec2f.h"
#include "DllField/Unk_DllField_GridAreaSet.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/Unk_DllField_CamLook.h"
#include "DllField/sub_DllField_00029D5C.h"
#include "DllField/sub_DllField_0006849C.h"
#include "DllField/sub_DllField_00068590.h"
#include "DllField/sub_DllField_000879FC.h"
#include "DllField/sub_DllField_00087CA0.h"
typedef Unk_DllField_GridAreaOut Out;
static __forceinline void BlendEdge(Unk_DllField_GridAreaSet *set, const Unk_DllField_GridArea *area, Out *result, f32 weight)
{
    Out own;
        const Unk_DllField_GridAreaEdge *edge = &area->m_edge;
        sub_DllField_000879FC(&set->m_5c, &own);
        u16 fromId;
        const Out *from;
        if (edge->m_fromId == 0xffff) {
            fromId = set->m_5c.m_id;
            from = &own;
        } else {
            fromId = area->m_id;
            from = &edge->m_from;
        }
        u16 toId;
        const Out *to;
        if (edge->m_toId == 0xffff) {
            toId = set->m_5c.m_id;
            to = &own;
        } else {
            toId = area->m_id;
            to = &area->m_18;
        }
        sub_DllField_00068590(set, result, fromId, from, toId, to, weight);
    }
static __forceinline void BlendCircle(Unk_DllField_GridAreaSet *set, const Unk_DllField_GridArea *area, Out *result, f32 weight)
{
    Out *to = result;
    Out own;
    sub_DllField_000879FC(&set->m_5c, &own);
    sub_DllField_00068590(set, to, set->m_5c.m_id, &own, area->m_id, &area->m_18, weight);
}
extern "C" void sub_DllField_00087CF8(Unk_DllField_GridAreaSet *set, Unk_DllField_GridAreaState *state, s32 index, f32 weight)
{
    sub_DllField_00000E68(reinterpret_cast<Unk_CamKey *>(state), reinterpret_cast<Unk_CamKey *>(&set->m_5c), sizeof(Unk_DllField_GridAreaState));
    if (index == -1) {
        Out out;
        sub_DllField_000879FC(&set->m_5c, &out);
        if (sub_DllField_0006849C(set, &out, set->m_5c.m_id)) {
            sub_DllField_00029D5C(state, &out, 1);
        }
    } else {
        if (index < 0) {
            sub_DllField_00000330(0, 0, 0);
        }
        const Unk_DllField_GridArea *area = &set->m_areas[index];
        Out result;
        if (area->m_kind == 1) {
            BlendEdge(set, area, &result, weight);
        } else {
            if (area->m_kind != 0) {
                sub_DllField_00000330(0, 0, 0);
            }
            BlendCircle(set, area, &result, weight);
        }
        sub_DllField_00087CA0(state, &result, 1, area);
    }
}
