#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003EAE68_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003EAE68_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_003EAE68.cpp; names are guesses
#include "types.h"

// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;
class t_001094C4_sub_003EAE68 { public: t_001094C4_sub_003EAE68(); virtual ~t_001094C4_sub_003EAE68(); u8 pad_4[0x18]; };

struct Unk_Rows_sub_003EAE68 { u32 a, b, c, d, e, f, g, h, i, j, k, l, m; };

namespace field {
class Unk_ContestBase : public ::t_001094C4_sub_003EAE68 { public: Unk_ContestBase() : m_20(0), m_24(0), m_28(0), m_2C(0), m_30(0), m_34(0), m_38(0), m_3C(0), m_40(0), m_44(0), m_48(0), m_4C(0), m_50(0) {} u32 m_1C, m_20, m_24, m_28, m_2C, m_30, m_34, m_38, m_3C, m_40, m_44, m_48, m_4C, m_50; };

class EventContestConnect : public Unk_ContestBase { public: EventContestConnect() { m_1C = 0; } virtual ~EventContestConnect(); };

}

#endif
