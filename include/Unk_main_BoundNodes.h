#ifndef UNK_MAIN_BOUNDNODES_H
#define UNK_MAIN_BOUNDNODES_H

#include <string.h>
#include "types.h"
#include "Unk_main_vtable_005DE1FC.h"

namespace nw { namespace gfx { class SceneNode; } }

// The scene nodes that are bound to an entry of Unk_main_vtable_005DDF40, one list per kind of node.
// Names are ours; the offsets, slots and sizes are the game's.

struct Unk_main_vtable_005DDF40_Item;

// gfl::grp::g3d::SceneNode as the lists see it
class Unk_main_BoundSceneNode : public Unk_main_vtable_005DE1FC {
public:
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual s32 HasNode();                      // slot 6
    virtual void vf7();
    virtual void vf8();
    virtual nw::gfx::SceneNode *GetSceneNode(); // slot 9
    // the first item keeps it
    void SetItem(Unk_main_vtable_005DDF40_Item *item) {
        if (m_24 == 0) m_24 = item;
    }
    u32 m_4;
    u32 m_8;
    u32 m_c;
    f32 m_10;
    u8 m_14;
    u32 m_18;
    u8 m_1c;                                    // the kind: 6..12
    nw::gfx::SceneNode *m_20;
    Unk_main_vtable_005DDF40_Item *m_24;                   // the item it hangs on
};

// the item of an entry: the group its nodes hang on
struct Unk_main_vtable_005DDF40_Item {
    u32 m_0;
    s32 m_4;
    s32 m_8;
    u32 m_c;
    nw::gfx::SceneNode *m_10;
};

extern "C" bool sub_main_0031C5B4(nw::gfx::SceneNode *self, nw::gfx::SceneNode *child);

// a set of flags, one bit each
struct Unk_main_BoundFlags {
    u32 m_count;
    u8 *m_bits;
    void Copy(const Unk_main_BoundFlags &other) {
        if (other.m_count == m_count) memcpy(m_bits, other.m_bits, (m_count + 7) >> 3);
    }
};

// a bound node
struct Unk_main_BoundNode {
    Unk_main_BoundSceneNode *m_object;
    u32 m_4;
    void Copy(const Unk_main_BoundNode &other) {
        m_object = other.m_object;
        m_4 = other.m_4;
    }
};

// a bound node with a flag for each of its parts
struct Unk_main_BoundFlagNode : public Unk_main_BoundNode {
    u16 m_8;
    Unk_main_BoundFlags *m_flags;
    void Copy(const Unk_main_BoundFlagNode &other) {
        Unk_main_BoundNode::Copy(other);
        m_8 = other.m_8;
        m_flags->Copy(*other.m_flags);
    }
};

struct Unk_main_BoundNodeLink : public Unk_main_BoundNode {
    Unk_main_BoundNodeLink *m_prev;
    Unk_main_BoundNodeLink *m_next;
};

struct Unk_main_BoundFlagNodeLink : public Unk_main_BoundFlagNode {
    Unk_main_BoundFlagNodeLink *m_prev;
    Unk_main_BoundFlagNodeLink *m_next;
};

// lists whose nodes come from an array
struct Unk_main_BoundPool {
    typedef Unk_main_BoundNodeLink Node;
    u32 m_0;
    u32 m_4;
    s32 m_count;
    Unk_main_BoundNodeLink m_end;
};

struct Unk_main_BoundFlagPool {
    typedef Unk_main_BoundFlagNodeLink Node;
    u32 m_0;
    u32 m_4;
    s32 m_count;
    Unk_main_BoundFlagNodeLink m_end;
};

extern "C" Unk_main_BoundFlagNodeLink *sub_main_0054E468(Unk_main_BoundFlagPool *pool);
extern "C" Unk_main_BoundNodeLink *sub_main_0054E70C(Unk_main_BoundPool *pool);
extern "C" void sub_main_0054E3D8(Unk_main_BoundFlagPool *pool, Unk_main_BoundFlagNodeLink *node);
extern "C" void sub_main_0054E688(Unk_main_BoundPool *pool, Unk_main_BoundNodeLink *node);

inline Unk_main_BoundFlagNodeLink *Append(Unk_main_BoundFlagPool *pool) { return sub_main_0054E468(pool); }
inline Unk_main_BoundNodeLink *Append(Unk_main_BoundPool *pool) { return sub_main_0054E70C(pool); }
inline void Remove(Unk_main_BoundFlagPool *pool, Unk_main_BoundFlagNodeLink *node) { sub_main_0054E3D8(pool, node); }
inline void Remove(Unk_main_BoundPool *pool, Unk_main_BoundNodeLink *node) { sub_main_0054E688(pool, node); }

// the lists of an entry by the kind of node
struct Unk_main_BoundLists {
    Unk_main_BoundFlagPool *m_kind8;
    Unk_main_BoundPool *m_kind11;
    Unk_main_BoundPool *m_kind9;       // and 10
    Unk_main_BoundPool *m_kind12;
    Unk_main_BoundFlagPool *m_kind6;
};

#endif
