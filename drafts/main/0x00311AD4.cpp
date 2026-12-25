//! 0x00311AD4 sub_main_00311AD4
#include "types.h"
#include "main/Unk_ResVisit_00311AD4.h"
using namespace nw::gfx;
static __forceinline Unk_ResNode_00311AD4 *GetChild(Unk_ResNode_00311AD4 *const &node) {
    return nw::gfx::ResOffsetHandle<Unk_ResNode_00311AD4>(&node->m_Child).m_Data;
}
extern "C" void sub_main_00311AD4(Unk_ResNode_00311AD4 *node, Unk_ResVisitor_00311AD4 *visitor) {
  Unk_ResNode_00311AD4 * node_l = node;
  Unk_ResVisitor_00311AD4 * visitor_l = visitor;
    Unk_ResVisitor_00311AD4 * visitor_in = visitor_l;
    if (GetChild(node_l) != 0) {
        visitor_in->Visit(GetChild(node_l));
    }
    visitor_l->Visit(node_l);
}
