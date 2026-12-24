#ifndef MAIN_UNK_MAIN_SWINGNET_H
#define MAIN_UNK_MAIN_SWINGNET_H
// A net of swinging nodes hung on the joints of a model (cloth or hair): m_chainCount chains of m_chainLength nodes,
// node i of chain c is m_nodes[c * m_chainLength + i], moved by springs, by its neighbours and by a wind.
// Set up by 0x003E9CE4, bound to the joints by 0x003CD3BC, weighted by 0x003CCCE4, moved by 0x003CCE6C (one node:
// 0x00406614). The names are guesses.
// Two kinds of access show in the code: the array's own At() (add rN, net, #0xc first) and the net's GetNode() /
// GetPhase(), which read m_size and m_data off the net itself and let armcc skip the lower check for a known index.

#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "Vec3Val.h"

extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);

// Counted array that owns its storage; the element is checked before the storage is read.
template <class T>
struct Unk_main_SwingArray {
    s32 m_capacity;
    s32 m_size;
    T *m_data;

    __forceinline s32 GetSize() const { return m_size; }

    __forceinline T &At(s32 index)
    {
        if (index < 0 || index >= m_size) {
            sub_00126174(0, 0, 0);
        }
        return m_data[index];
    }
};

// The constants of one node; 0x003CD3BC gives a node the entry of its place in the chain.
struct Unk_main_SwingNodeParam {
    f32 m_springForce;
    f32 m_springDamping;
    f32 m_8;
    f32 m_c;
    f32 m_10;
    u8 m_14;
    f32 m_followRate;     // share of the parent's movement
    s32 m_neighborRange;  // chains looked at to each side
    f32 m_neighborRate;   // weight of the next chain, squared for the one after
};

struct Unk_main_SwingNode {
    const Unk_main_SwingNodeParam *m_param;
    bool m_4;
    s32 m_joint;
    s32 m_parentJoint;
    f32 m_length;
    Mtx34 m_14;
    Vec3 m_44;
    f32 m_weight;
    Vec3 m_54;
    Vec3Val m_velocity[2];
    Vec3Val m_78[1];      // arrays: 0x00406948 builds each of them through __aeabi_vec_ctor
    Vec3Val m_84[1];
    Vec3Val m_90[1];
};

struct Unk_main_SwingWindParam {
    u8 m_mode;            // 1: one phase per node of the chain, 2: one per chain, else one for all
    f32 m_4;
    f32 m_8;
    f32 m_c;
};

struct Unk_main_SwingWindPhase {
    f32 m_speed;
    f32 m_value;
    bool m_rising;
};

struct Unk_main_SwingWind {
    const Unk_main_SwingWindParam *m_param;
    Unk_main_SwingArray<Unk_main_SwingWindPhase> m_phases;
    Vec3Val m_steady;
    Vec3Val m_gust;
    bool m_28;
    Vec3Val m_direction;

    __forceinline s32 GetPhaseIndex(s32 index, s32 chainLength) const
    {
        s32 phase = 0;
        if (m_param->m_mode == 1) {
            phase = index;
        } else if (m_param->m_mode == 2) {
            phase = index / chainLength;
        }
        return phase;
    }
};

struct Unk_main_SwingNetParam {
    s32 m_chainLength;
    f32 m_4;
};

struct Unk_main_SwingNet {
    const Unk_main_SwingNetParam *m_param;
    s32 m_chainCount;
    s32 m_chainLength;
    Unk_main_SwingArray<Unk_main_SwingNode> m_nodes;
    Unk_main_SwingWind m_wind;

    __forceinline const Unk_main_SwingNode &GetNode(s32 index) const
    {
        if (index < 0 || index >= m_nodes.m_size) {
            sub_00126174(0, 0, 0);
        }
        return m_nodes.m_data[index];
    }

    __forceinline f32 GetPhase(s32 index) const
    {
        const s32 phase = m_wind.GetPhaseIndex(index, m_chainLength);
        if (phase < 0 || phase >= m_wind.m_phases.m_size) {
            sub_00126174(0, 0, 0);
        }
        return m_wind.m_phases.m_data[phase].m_value;
    }
};

// What one step hands to every node (0x00406614).
struct Unk_main_SwingStep {
    f32 m_time;
    f32 m_rate;           // 1 / m_time
    Vec3Val m_down;
    f32 m_14;
    s32 m_index;
    Vec3Val m_wind;
};

// The joint table of the model's resource.
struct Unk_main_SwingJoint {
    const char *m_name;
    u16 m_parent;         // 0xFFFF: none
    u8 m_6[0x64 - 0x6];
};
struct Unk_main_SwingJointDic {
    Unk_main_SwingJoint *m_joints;
    u32 m_4;
};
struct Unk_main_SwingModelRes {
    u8 m_0[0x70];
    Unk_main_SwingJointDic m_70;
};
struct Unk_main_SwingModel {
    u8 m_0[0x28];
    Unk_main_SwingModelRes *m_res;
    u8 m_2c[0x40 - 0x2c];
    s32 m_jointCount;
    u8 m_44[0x4c - 0x44];
    Mtx34 *m_jointMtx;
};
struct Unk_main_SwingJointChild {
    s32 m_child;          // first joint that names this one as its parent
    s32 m_4;
};
struct Unk_main_SwingOwner {
    s8 m_type;
    Unk_main_SwingModel *m_model;
    Unk_main_SwingArray<Unk_main_SwingJointChild> m_children;
    Unk_main_SwingNet *m_net;
    u8 m_18;
};

#endif
