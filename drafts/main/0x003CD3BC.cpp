//@flags: fpreg
//! 0x003CD3BC sub_main_003CD3BC
#include "types.h"
#include "main/Unk_main_SwingNet.h"

extern "C" void sub_main_00406460(Unk_main_SwingNode *node, Unk_main_SwingOwner *owner, s32 joint, s32 parent, s32 child, const Unk_main_SwingNodeParam *param);

// Hangs every node of the net on its joint: the chains are named by their last joint and followed up to the root.
extern "C" void sub_main_003CD3BC(Unk_main_SwingNet *self, Unk_main_SwingOwner *owner, const char *const *names, const Unk_main_SwingNodeParam *param)
{
    const Unk_main_SwingNodeParam * h0 = param;
    for (s32 i = 0; i < self->m_chainCount; i++) {
        s32 first = i * self->m_chainLength;
        s32 last = owner->FindJoint(names[i]);
        s32 joint = owner->GetParentJoint(last);
        s32 child = last;
        s32 lastParent = joint;
        for (s32 j = 1; j < self->m_chainLength; j++) {
            s32 parent = owner->GetParentJoint(joint);
            sub_main_00406460(&self->m_nodes[j + first], owner, joint, parent, child, param);
            child = joint;
            joint = parent;
        }
        Unk_main_SwingNode &node = self->m_nodes[first];
        sub_main_00406460(&node, owner, last, lastParent, owner->m_children[last].m_child, h0);
    }
}
