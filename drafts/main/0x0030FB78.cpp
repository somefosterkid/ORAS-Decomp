//@flags: fpreg
//! 0x0030FB78 sub_main_0030FB78
#include "types.h"
#include "Unk_RelPtrCalls.h"
#include "Unk_main_vtable_005DAC48.h"
#include "main/Unk_RelNode0C_0030FB78.h"
#include "main/Unk_RelHolder0C_0030FB78.h"
#include "main/Unk_OutRef_0030FB78.h"
#include "nw_gfx_ResPtr.h"

extern "C" u32 sub_main_002FF220(Unk_RelTarget *name);
extern "C" Unk_RelNode0C_0030FB78 *sub_main_004B2C04(Unk_RelTarget **stack, Unk_RelTarget *name, u32 key);

static __forceinline Unk_RelNode0C_0030FB78 *NodeOf(Unk_RelPtr *const &rel)
{
    return (Unk_RelNode0C_0030FB78 *)rel->Ref().m_Data;
}

static __forceinline void SetRel(Unk_RelPtr *rel, Unk_RelNode0C_0030FB78 *node)
{
    rel->m_off = (s32)((u8 *)node - (u8 *)rel);
}

// Searches the dictionary at *stack for name; returns the node found through +0xc, or 0.
static __forceinline Unk_RelNode0C_0030FB78 *FindNode(Unk_RelTarget **stack, Unk_RelTarget *name)
{
    if (*stack == 0 || name == 0) {
        return 0;
    }
    Unk_RelTarget *name_s = name;
    Unk_RelNode0C_0030FB78 *rec = sub_main_004B2C04(stack, name, sub_main_002FF220(name_s));
    if (rec == 0) {
        return 0;
    }
    return NodeOf(&rec->m_c);
}

extern "C" void sub_main_0030FB78(Unk_OutRef_0030FB78 *param_1, Unk_RelHolder0C_0030FB78 *param_2, Unk_main_vtable_005DAC48 *param_3) {
    u32 ok = 0;
    Unk_main_vtable_005DAC48 * param_3_in = param_3;
    Unk_RelTarget *name4 = param_2->m_4.Ref().m_Data;
    Unk_RelTarget *name8 = param_2->m_8.Ref().m_Data;
    Unk_RelTarget *stack = ((Unk_RelPtr *)&param_3_in->m_30)->Ref().m_Data;
    Unk_RelNode0C_0030FB78 *node = FindNode(&stack, name4);
    if (node != 0) {
        stack = node->m_1c.Ref().m_Data;
        Unk_RelNode0C_0030FB78 *hit = FindNode(&stack, name8);
        if (hit != 0 && (hit->m_0 & 0x80000000u) == 0) {
            hit = 0;
        }
        if (hit != 0) {
            ok = 1;
            Unk_RelPtr *slot = &param_2->m_c;
            SetRel(slot, hit);
        }
    }
    param_1->m_node = NodeOf(&param_2->m_c);
    param_1->m_ok = ok;
}
